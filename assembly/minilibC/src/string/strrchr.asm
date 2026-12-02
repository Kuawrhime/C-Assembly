;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strrchr, rindex - locate the last occurrence of a character
;;

%include "minilibc.inc"

section .text
    global strrchr:function
    global rindex:function

;; char *strrchr(const char *s, int c)
strrchr:
rindex:
    xor     eax, eax
.loop:
    mov     cl, [rdi]
    cmp     cl, sil
    jne     .next
    mov     rax, rdi
.next:
    test    cl, cl
    jz      .end
    inc     rdi
    jmp     .loop
.end:
    ret
