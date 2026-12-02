;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; ffs - find the first bit set in an int
;;

%include "minilibc.inc"

section .text
    global ffs:function

;; int ffs(int i)
;; Returns the 1-based position of the least significant set bit, or 0.
ffs:
    xor     eax, eax
    bsf     ecx, edi
    jz      .end
    lea     eax, [rcx + 1]
.end:
    ret
