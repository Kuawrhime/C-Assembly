;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isascii - test for a 7-bit ASCII value
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isascii:function

;; int isascii(int c)
isascii:
    TRUE_IF_IN 0, 127
    CTYPE_RETURN
