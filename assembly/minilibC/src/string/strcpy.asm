;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strcpy - copy a string
;;

%include "minilibc.inc"

extern __mlc_stpcpy

section .text
    global strcpy:function

;; char *strcpy(char *dest, const char *src)
strcpy:
    push    rdi
    call    __mlc_stpcpy
    pop     rax
    ret
