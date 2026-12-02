;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; iscntrl - test for a control character
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global iscntrl:function

;; int iscntrl(int c)
iscntrl:
    TRUE_IF_IN 0, 31
    TRUE_IF_IN 127, 127
    CTYPE_RETURN
