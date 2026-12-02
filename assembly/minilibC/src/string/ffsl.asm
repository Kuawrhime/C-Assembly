;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; ffsl, ffsll - find the first bit set in a long
;;

%include "minilibc.inc"

section .text
    global ffsl:function
    global ffsll:function

;; int ffsl(long i) / int ffsll(long long i): same size on x86-64.
ffsl:
ffsll:
    xor     eax, eax
    bsf     rcx, rdi
    jz      .end
    lea     eax, [rcx + 1]
.end:
    ret
