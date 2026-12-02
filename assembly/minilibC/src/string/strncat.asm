;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strncat - concatenate at most n bytes of a string
;;

%include "minilibc.inc"

section .text
    global strncat:function

;; char *strncat(char *dest, const char *src, size_t n)
;; The result is always null-terminated.
strncat:
    mov     rax, rdi
.seek:
    cmp     byte [rdi], 0
    je      .append
    inc     rdi
    jmp     .seek
.append:
    test    rdx, rdx
    jz      .terminate
    mov     cl, [rsi]
    test    cl, cl
    jz      .terminate
    mov     [rdi], cl
    inc     rdi
    inc     rsi
    dec     rdx
    jmp     .append
.terminate:
    mov     byte [rdi], 0
    ret
