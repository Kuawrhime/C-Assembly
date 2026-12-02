;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isalnum - test for an alphanumeric character
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isalnum:function

;; int isalnum(int c)
isalnum:
    TRUE_IF_IN '0', '9'
    TRUE_IF_IN 'a', 'z'
    TRUE_IF_IN 'A', 'Z'
    CTYPE_RETURN
