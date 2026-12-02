;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memset - fill memory with a constant byte
;;

%include "minilibc.inc"

section .text
    global memset:function

;; void *memset(void *s, int c, size_t n)
memset:
    mov     r8, rdi
    mov     eax, esi
    mov     rcx, rdx
    rep stosb
    mov     rax, r8
    ret
