;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strspn - length of the prefix made of accepted bytes
;;

%include "minilibc.inc"

section .text
    global strspn:function
    global __mlc_strspn:function hidden

;; size_t strspn(const char *s, const char *accept)
strspn:
__mlc_strspn:
    xor     eax, eax
.loop:
    mov     cl, [rdi + rax]
    test    cl, cl
    jz      .end
    mov     rdx, rsi
.search:
    mov     r8b, [rdx]
    test    r8b, r8b
    jz      .end
    cmp     r8b, cl
    je      .next
    inc     rdx
    jmp     .search
.next:
    inc     rax
    jmp     .loop
.end:
    ret
