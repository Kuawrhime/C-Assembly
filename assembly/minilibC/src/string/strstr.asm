;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strstr - locate a substring
;;

%include "minilibc.inc"

section .text
    global strstr:function

;; char *strstr(const char *haystack, const char *needle)
;; An empty needle matches at the start of haystack.
strstr:
    mov     rax, rdi
    cmp     byte [rsi], 0
    je      .end
.try:
    cmp     byte [rax], 0
    je      .not_found
    xor     ecx, ecx
.compare:
    mov     dl, [rsi + rcx]
    test    dl, dl
    jz      .end
    cmp     dl, [rax + rcx]
    jne     .next
    inc     rcx
    jmp     .compare
.next:
    inc     rax
    jmp     .try
.not_found:
    xor     eax, eax
.end:
    ret
