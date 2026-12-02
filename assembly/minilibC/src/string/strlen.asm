;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strlen - calculate the length of a string
;;

%include "minilibc.inc"

section .text
    global strlen:function
    global __mlc_strlen:function hidden

;; size_t strlen(const char *s)
strlen:
__mlc_strlen:
    xor     eax, eax
.loop:
    cmp     byte [rdi + rax], 0
    je      .end
    inc     rax
    jmp     .loop
.end:
    ret
