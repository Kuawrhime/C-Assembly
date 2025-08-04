##
## KORO PROJECT, 2026
##
## File description:

.PHONY: all tests_run coverage clean

all: tests_run

tests_run:
	@./scripts/test_all.sh

coverage:
	@COVERAGE=1 CFLAGS="-Wall -Wextra -O0 --coverage" ./scripts/test_all.sh

clean:
	@find algorithm_and_data_structure -type f \( -name '*.o' -o -name unit_tests \
		-o -name '*.gcno' -o -name '*.gcda' -o -name '*.gcov' \) \
		-exec sh -c 'for file do if ! git ls-files --error-unmatch -- "$$file" \
			>/dev/null 2>&1; then rm -f -- "$$file"; fi; done' sh {} +
