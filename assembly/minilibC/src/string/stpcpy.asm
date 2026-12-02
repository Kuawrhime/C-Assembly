;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; stpcpy - copy a string, returning a pointer to its end
;;

%include "minilibc.inc"

section .text
    global stpcpy:function
    global __mlc_stpcpy:function hidden

;; char *stpcpy(char *dest, const char *src)
stpcpy:
__mlc_stpcpy:
    mov     cl, [rsi]
    mov     [rdi], cl
    test    cl, cl
    jz      .end
    inc     rdi
    inc     rsi
    jmp     stpcpy
.end:
    mov     rax, rdi
    ret
