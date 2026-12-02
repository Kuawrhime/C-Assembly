;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isblank - test for a space or a tab
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isblank:function

;; int isblank(int c)
isblank:
    TRUE_IF_IN ' ', ' '
    TRUE_IF_IN 9, 9
    CTYPE_RETURN
