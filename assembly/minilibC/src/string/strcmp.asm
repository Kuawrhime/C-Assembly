;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strcmp - compare two strings
;;

%include "minilibc.inc"

section .text
    global strcmp:function

;; int strcmp(const char *s1, const char *s2)
;; Bytes are compared as unsigned char.
strcmp:
    movzx   eax, byte [rdi]
    movzx   ecx, byte [rsi]
    sub     eax, ecx
    jnz     .end
    test    ecx, ecx
    jz      .end
    inc     rdi
    inc     rsi
    jmp     strcmp
.end:
    ret
