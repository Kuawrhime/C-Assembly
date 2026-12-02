;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; toupper - convert a letter to uppercase
;;

%include "minilibc.inc"

section .text
    global toupper:function

;; int toupper(int c)
toupper:
    mov     eax, edi
    lea     ecx, [rdi - 'a']
    cmp     ecx, 'z' - 'a'
    ja      .end
    sub     eax, CASE_BIT
.end:
    ret
