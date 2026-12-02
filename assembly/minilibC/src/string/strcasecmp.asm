;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strcasecmp - compare two strings ignoring case
;;

%include "minilibc.inc"

section .text
    global strcasecmp:function

;; int strcasecmp(const char *s1, const char *s2)
;; Uses the C locale: only A-Z are folded to lowercase.
strcasecmp:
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
    jmp     strcasecmp
.end:
    ret
