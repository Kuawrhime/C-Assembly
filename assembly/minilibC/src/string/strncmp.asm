;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strncmp - compare at most n bytes of two strings
;;

%include "minilibc.inc"

section .text
    global strncmp:function

;; int strncmp(const char *s1, const char *s2, size_t n)
strncmp:
    xor     eax, eax
    test    rdx, rdx
    jz      .end
    movzx   eax, byte [rdi]
    movzx   ecx, byte [rsi]
    sub     eax, ecx
    jnz     .end
    test    ecx, ecx
    jz      .end
    inc     rdi
    inc     rsi
    dec     rdx
    jmp     strncmp
.end:
    ret
