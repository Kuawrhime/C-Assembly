;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strchr, index - locate the first occurrence of a character
;;

%include "minilibc.inc"

section .text
    global strchr:function
    global index:function

;; char *strchr(const char *s, int c)
;; The terminating null byte is part of the string, so c == 0 matches it.
strchr:
index:
    mov     al, [rdi]
    cmp     al, sil
    je      .found
    test    al, al
    jz      .not_found
    inc     rdi
    jmp     strchr
.found:
    mov     rax, rdi
    ret
.not_found:
    xor     eax, eax
    ret
