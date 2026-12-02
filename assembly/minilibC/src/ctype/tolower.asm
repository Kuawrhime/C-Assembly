;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; tolower - convert a letter to lowercase
;;

%include "minilibc.inc"

section .text
    global tolower:function

;; int tolower(int c)
;; Any value that is not an uppercase letter (EOF included) is returned
;; unchanged.
tolower:
    mov     eax, edi
    TO_LOWER eax
    ret
