;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isxdigit - test for a hexadecimal digit
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isxdigit:function

;; int isxdigit(int c)
isxdigit:
    TRUE_IF_IN '0', '9'
    TRUE_IF_IN 'a', 'f'
    TRUE_IF_IN 'A', 'F'
    CTYPE_RETURN
