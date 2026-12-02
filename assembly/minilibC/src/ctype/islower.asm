;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; islower - test for a lowercase letter
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global islower:function

;; int islower(int c)
islower:
    TRUE_IF_IN 'a', 'z'
    CTYPE_RETURN
