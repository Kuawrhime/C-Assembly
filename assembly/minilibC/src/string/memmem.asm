;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memmem - locate a byte substring
;;

%include "minilibc.inc"

section .text
    global memmem:function

;; void *memmem(const void *haystack, size_t haystacklen,
;;              const void *needle, size_t needlelen)
;; rsi counts the starting positions left to try after the current one.
memmem:
    mov     rax, rdi
    test    rcx, rcx
    jz      .end
    cmp     rsi, rcx
    jb      .not_found
    sub     rsi, rcx
.try:
    xor     r8d, r8d
.compare:
    mov     r9b, [rax + r8]
    cmp     r9b, [rdx + r8]
    jne     .next
    inc     r8
    cmp     r8, rcx
    jne     .compare
    ret
.next:
    test    rsi, rsi
    jz      .not_found
    inc     rax
    dec     rsi
    jmp     .try
.not_found:
    xor     eax, eax
.end:
    ret
