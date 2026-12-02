;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strtol, strtoll - convert a string to a long
;;

%include "minilibc.inc"

extern __mlc_strto_core
extern __mlc_set_errno

section .text
    global strtol:function
    global strtoll:function
    global __mlc_strtol:function hidden

;; long strtol(const char *nptr, char **endptr, int base)
;; Out of range values are clamped to LONG_MIN / LONG_MAX with ERANGE.
;; rcx holds the largest magnitude allowed for the sign.
strtol:
strtoll:
__mlc_strtol:
    sub     rsp, 8
    call    __mlc_strto_core
    test    edx, STRTO_BAD_BASE
    jnz     .einval
    mov     rcx, LONG_MAX
    test    edx, STRTO_NEGATIVE
    jnz     .negative
    test    edx, STRTO_OVERFLOW
    jnz     .clamp
    cmp     rax, rcx
    ja      .clamp
    jmp     .end
.negative:
    inc     rcx
    test    edx, STRTO_OVERFLOW
    jnz     .clamp
    cmp     rax, rcx
    ja      .clamp
    neg     rax
    jmp     .end
.clamp:
    mov     rax, rcx
    mov     edi, ERANGE
    jmp     .set_errno
.einval:
    mov     edi, EINVAL
.set_errno:
    call    __mlc_set_errno
.end:
    add     rsp, 8
    ret
