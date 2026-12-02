;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memmove - copy a memory area that may overlap
;;

%include "minilibc.inc"

section .text
    global memmove:function

;; void *memmove(void *dest, const void *src, size_t n)
;; Copies backwards only when dest starts inside [src, src + n).
memmove:
    mov     rax, rdi
    mov     rcx, rdx
    cmp     rdi, rsi
    jbe     .forward
    lea     r8, [rsi + rdx]
    cmp     rdi, r8
    jae     .forward
    lea     rsi, [rsi + rdx - 1]
    lea     rdi, [rdi + rdx - 1]
    std
    rep movsb
    cld
    ret
.forward:
    rep movsb
    ret
