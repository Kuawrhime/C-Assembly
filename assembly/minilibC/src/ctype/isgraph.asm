;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; isgraph - test for a printable character except space
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global isgraph:function

;; int isgraph(int c)
isgraph:
    TRUE_IF_IN '!', '~'
    CTYPE_RETURN
