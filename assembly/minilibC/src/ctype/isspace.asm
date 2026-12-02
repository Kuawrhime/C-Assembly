;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isspace - test for a white-space character
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isspace:function

;; int isspace(int c)
isspace:
    TRUE_IF_IN ' ', ' '
    TRUE_IF_IN 9, 13
    CTYPE_RETURN
