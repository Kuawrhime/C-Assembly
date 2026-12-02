;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; atoi, atol, atoll - convert a string to an integer
;;

%include "minilibc.inc"

extern __mlc_strtol

section .text
    global atoi:function
    global atol:function
    global atoll:function

;; int atoi(const char *nptr): strtol(nptr, NULL, 10). The int result is
;; the low half of rax, so one body serves the three functions.
atoi:
atol:
atoll:
    xor     esi, esi
    mov     edx, 10
    jmp     __mlc_strtol
