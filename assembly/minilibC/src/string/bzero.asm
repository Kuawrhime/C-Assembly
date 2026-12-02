;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; bzero, explicit_bzero - zero a byte string
;;

%include "minilibc.inc"

section .text
    global bzero:function
    global explicit_bzero:function

;; void bzero(void *s, size_t n)
;; Written in assembly, the store can never be optimized away, which is
;; the guarantee explicit_bzero adds.
bzero:
explicit_bzero:
    mov     rcx, rsi
    xor     eax, eax
    rep stosb
    ret
