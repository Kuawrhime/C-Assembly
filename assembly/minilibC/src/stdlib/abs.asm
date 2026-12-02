;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; abs - absolute value of an int
;;

%include "minilibc.inc"

section .text
    global $abs:function

;; int abs(int j)
;; `abs` is a NASM keyword, hence the `$` escape on the label.
$abs:
    mov     eax, edi
    neg     eax
    cmovs   eax, edi
    ret
