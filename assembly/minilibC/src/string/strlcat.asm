;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strlcat - size-bounded string concatenation
;;

%include "minilibc.inc"

extern __mlc_strlcpy

section .text
    global strlcat:function

;; size_t strlcat(char *dst, const char *src, size_t size)
;; Returns strnlen(dst, size) + strlen(src). When dst holds no null byte
;; in its first size bytes, strlcpy gets a size of 0 and writes nothing.
strlcat:
    xor     eax, eax
.seek:
    cmp     rax, rdx
    je      .append
    cmp     byte [rdi + rax], 0
    je      .append
    inc     rax
    jmp     .seek
.append:
    push    rax
    add     rdi, rax
    sub     rdx, rax
    call    __mlc_strlcpy
    pop     rcx
    add     rax, rcx
    ret
