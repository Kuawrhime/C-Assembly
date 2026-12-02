;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memcpy - copy a memory area
;;

%include "minilibc.inc"

section .text
    global memcpy:function

;; void *memcpy(void *dest, const void *src, size_t n)
;; The areas must not overlap: use memmove otherwise.
memcpy:
    mov     rax, rdi
    mov     rcx, rdx
    rep movsb
    ret
