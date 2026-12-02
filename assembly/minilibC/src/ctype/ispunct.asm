;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; ispunct - test for a punctuation character
;;

%include "minilibc.inc"
%include "ctype.inc"

section .text
    global ispunct:function

;; int ispunct(int c)
ispunct:
    TRUE_IF_IN '!', '/'
    TRUE_IF_IN ':', '@'
    TRUE_IF_IN '[', '`'
    TRUE_IF_IN '{', '~'
    CTYPE_RETURN
