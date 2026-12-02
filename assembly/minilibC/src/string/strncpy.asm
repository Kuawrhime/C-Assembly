;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strncpy - copy a fixed-size string
;;

%include "minilibc.inc"

extern __mlc_stpncpy

section .text
    global strncpy:function

;; char *strncpy(char *dest, const char *src, size_t n)
strncpy:
    push    rdi
    call    __mlc_stpncpy
    pop     rax
    ret
