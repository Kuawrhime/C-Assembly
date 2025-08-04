#!/usr/bin/env bash

set -Eeuo pipefail

project_root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$project_root"
trap 'make clean >/dev/null' EXIT

mapfile -d '' makefiles < <(
    find algorithm_and_data_structure -mindepth 2 -maxdepth 2 \
        -type f -name Makefile -print0 | sort -z
)

if ((${#makefiles[@]} == 0)); then
    echo "No exercise Makefiles were found." >&2
    exit 1
fi

cflags="${CFLAGS:--Wall -Wextra}"
coverage_enabled="${COVERAGE:-0}"
failures=()
for makefile in "${makefiles[@]}"; do
    exercise_dir="$(dirname "$makefile")"
    printf '\n==> %s\n' "$exercise_dir"
    if ! make -C "$exercise_dir" "CFLAGS=$cflags" tests_run; then
        failures+=("$exercise_dir")
    fi
done

if [[ "$coverage_enabled" == "1" ]]; then
    gcovr --root "$project_root" \
        --filter '^algorithm_and_data_structure/.*\.c$' \
        --exclude '.*/unit_test/.*' --txt-summary
fi

printf '\nTested %d exercise suites.\n' "${#makefiles[@]}"
if ((${#failures[@]} > 0)); then
    printf 'Failed suites (%d):\n' "${#failures[@]}" >&2
    printf '  %s\n' "${failures[@]}" >&2
    exit 1
fi
echo "All exercise suites passed."
