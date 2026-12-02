;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memrchr - scan memory backwards for a byte
;;

%include "minilibc.inc"

section .text
    global memrchr:function

;; void *memrchr(const void *s, int c, size_t n)
memrchr:
    test    rdx, rdx
    jz      .not_found
    dec     rdx
    cmp     [rdi + rdx], sil
    jne     memrchr
    lea     rax, [rdi + rdx]
    ret
.not_found:
    xor     eax, eax
    ret
