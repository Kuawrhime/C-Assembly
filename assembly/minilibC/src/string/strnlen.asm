;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strnlen - length of a fixed-size string
;;

%include "minilibc.inc"

section .text
    global strnlen:function
    global __mlc_strnlen:function hidden

;; size_t strnlen(const char *s, size_t maxlen)
strnlen:
__mlc_strnlen:
    xor     eax, eax
.loop:
    cmp     rax, rsi
    je      .end
    cmp     byte [rdi + rax], 0
    je      .end
    inc     rax
    jmp     .loop
.end:
    ret
