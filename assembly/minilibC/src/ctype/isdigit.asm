;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isdigit - test for a decimal digit
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isdigit:function

;; int isdigit(int c)
isdigit:
    TRUE_IF_IN '0', '9'
    CTYPE_RETURN
