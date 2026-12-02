;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isprint - test for a printable character
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isprint:function

;; int isprint(int c)
isprint:
    TRUE_IF_IN ' ', '~'
    CTYPE_RETURN
