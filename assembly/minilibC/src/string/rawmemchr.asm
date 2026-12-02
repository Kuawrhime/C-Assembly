;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; rawmemchr - scan memory for a byte known to be present
;;

%include "minilibc.inc"

section .text
    global rawmemchr:function

;; void *rawmemchr(const void *s, int c)
rawmemchr:
    mov     rax, rdi
.loop:
    cmp     [rax], sil
    je      .end
    inc     rax
    jmp     .loop
.end:
    ret
