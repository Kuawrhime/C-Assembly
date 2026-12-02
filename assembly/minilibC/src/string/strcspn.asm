;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strcspn - length of the prefix made of non-rejected bytes
;;

%include "minilibc.inc"

section .text
    global strcspn:function
    global __mlc_strcspn:function hidden

;; size_t strcspn(const char *s, const char *reject)
strcspn:
__mlc_strcspn:
    xor     eax, eax
.loop:
    mov     cl, [rdi + rax]
    test    cl, cl
    jz      .end
    mov     rdx, rsi
.search:
    mov     r8b, [rdx]
    test    r8b, r8b
    jz      .next
    cmp     r8b, cl
    je      .end
    inc     rdx
    jmp     .search
.next:
    inc     rax
    jmp     .loop
.end:
    ret
