;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isupper - test for an uppercase letter
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isupper:function

;; int isupper(int c)
isupper:
    TRUE_IF_IN 'A', 'Z'
    CTYPE_RETURN
