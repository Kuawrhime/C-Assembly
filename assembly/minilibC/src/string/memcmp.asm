;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memcmp, bcmp - compare memory areas
;;

%include "minilibc.inc"

section .text
    global memcmp:function
    global bcmp:function

;; int memcmp(const void *s1, const void *s2, size_t n)
memcmp:
bcmp:
    xor     eax, eax
    test    rdx, rdx
    jz      .end
    movzx   eax, byte [rdi]
    movzx   ecx, byte [rsi]
    sub     eax, ecx
    jnz     .end
    inc     rdi
    inc     rsi
    dec     rdx
    jmp     memcmp
.end:
    ret
