;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strpbrk - search a string for any of a set of bytes
;;

%include "minilibc.inc"

extern __mlc_strcspn

section .text
    global strpbrk:function

;; char *strpbrk(const char *s, const char *accept)
;; The match is s + strcspn(s, accept), unless that is the end of s.
strpbrk:
    push    rdi
    call    __mlc_strcspn
    pop     rdi
    add     rax, rdi
    cmp     byte [rax], 0
    jne     .end
    xor     eax, eax
.end:
    ret
