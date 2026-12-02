;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strtoul, strtoull - convert a string to an unsigned long
;;

%include "minilibc.inc"

extern __mlc_strto_core
extern __mlc_set_errno

section .text
    global strtoul:function
    global strtoull:function

;; unsigned long strtoul(const char *nptr, char **endptr, int base)
;; A leading '-' negates the result, as required by the C standard.
strtoul:
strtoull:
    sub     rsp, 8
    call    __mlc_strto_core
    test    edx, STRTO_BAD_BASE
    jnz     .einval
    test    edx, STRTO_OVERFLOW
    jnz     .erange
    test    edx, STRTO_NEGATIVE
    jz      .end
    neg     rax
    jmp     .end
.einval:
    mov     edi, EINVAL
    jmp     .set_errno
.erange:
    mov     edi, ERANGE
.set_errno:
    call    __mlc_set_errno
.end:
    add     rsp, 8
    ret
