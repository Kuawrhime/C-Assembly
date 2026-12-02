;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; labs, llabs - absolute value of a long
;;

%include "minilibc.inc"

section .text
    global labs:function
    global llabs:function

;; long labs(long j) / long long llabs(long long j)
labs:
llabs:
    mov     rax, rdi
    neg     rax
    cmovs   rax, rdi
    ret
