;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memchr - scan memory for a byte
;;

%include "minilibc.inc"

section .text
    global memchr:function

;; void *memchr(const void *s, int c, size_t n)
memchr:
    test    rdx, rdx
    jz      .not_found
    cmp     [rdi], sil
    je      .found
    inc     rdi
    dec     rdx
    jmp     memchr
.found:
    mov     rax, rdi
    ret
.not_found:
    xor     eax, eax
    ret
