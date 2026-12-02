;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isalpha - test for an alphabetic character
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isalpha:function

;; int isalpha(int c)
isalpha:
    TRUE_IF_IN 'a', 'z'
    TRUE_IF_IN 'A', 'Z'
    CTYPE_RETURN
