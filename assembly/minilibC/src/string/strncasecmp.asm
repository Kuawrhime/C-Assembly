;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strncasecmp - compare n bytes of two strings ignoring case
;;

%include "minilibc.inc"

section .text
    global strncasecmp:function

;; int strncasecmp(const char *s1, const char *s2, size_t n)
strncasecmp:
    xor     eax, eax
    test    rdx, rdx
    jz      .end
    movzx   eax, byte [rdi]
    movzx   ecx, byte [rsi]
    TO_LOWER eax
    TO_LOWER ecx
    sub     eax, ecx
    jnz     .end
    test    ecx, ecx
    jz      .end
    inc     rdi
    inc     rsi
    dec     rdx
    jmp     strncasecmp
.end:
    ret
