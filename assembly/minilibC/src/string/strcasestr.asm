;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strcasestr - locate a substring ignoring case
;;

%include "minilibc.inc"

section .text
    global strcasestr:function

;; char *strcasestr(const char *haystack, const char *needle)
strcasestr:
    mov     rax, rdi
    cmp     byte [rsi], 0
    je      .end
.try:
    cmp     byte [rax], 0
    je      .not_found
    xor     ecx, ecx
.compare:
    movzx   edx, byte [rsi + rcx]
    test    edx, edx
    jz      .end
    movzx   r8d, byte [rax + rcx]
    TO_LOWER edx
    TO_LOWER r8d
    cmp     edx, r8d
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
