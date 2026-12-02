;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; mempcpy - copy memory and return a pointer past the copy
;;

%include "minilibc.inc"

section .text
    global mempcpy:function

;; void *mempcpy(void *dest, const void *src, size_t n)
mempcpy:
    mov     rcx, rdx
    rep movsb
    mov     rax, rdi
    ret
