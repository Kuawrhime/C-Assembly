;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; toascii - convert a value to 7-bit ASCII
;;

%include "minilibc.inc"

section .text
    global toascii:function

;; int toascii(int c)
toascii:
    mov     eax, edi
    and     eax, 0x7F
    ret
