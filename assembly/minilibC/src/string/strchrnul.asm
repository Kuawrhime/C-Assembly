;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strchrnul - like strchr, but returns the end instead of NULL
;;

%include "minilibc.inc"

section .text
    global strchrnul:function

;; char *strchrnul(const char *s, int c)
strchrnul:
    mov     rax, rdi
.loop:
    mov     cl, [rax]
    cmp     cl, sil
    je      .end
    test    cl, cl
    jz      .end
    inc     rax
    jmp     .loop
.end:
    ret
