;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strcat - concatenate two strings
;;

%include "minilibc.inc"

extern __mlc_stpcpy

section .text
    global strcat:function

;; char *strcat(char *dest, const char *src)
strcat:
    push    rdi
.seek:
    cmp     byte [rdi], 0
    je      .append
    inc     rdi
    jmp     .seek
.append:
    call    __mlc_stpcpy
    pop     rax
    ret
