;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; bsearch - binary search of a sorted array
;;

%include "minilibc.inc"

section .text
    global bsearch:function

;; void *bsearch(const void *key, const void *base, size_t nmemb,
;;               size_t size, int (*compar)(const void *, const void *))
;; r12 = key, r13 = first candidate, r14 = candidates left,
;; r15 = size, rbx = compar, rbp = middle element.
bsearch:
    push    rbx
    push    rbp
    push    r12
    push    r13
    push    r14
    push    r15
    sub     rsp, 8
    mov     r12, rdi
    mov     r13, rsi
    mov     r14, rdx
    mov     r15, rcx
    mov     rbx, r8
.loop:
    test    r14, r14
    jz      .not_found
    mov     rax, r14
    shr     rax, 1
    imul    rax, r15
    lea     rbp, [r13 + rax]
    mov     rdi, r12
    mov     rsi, rbp
    call    rbx
    test    eax, eax
    jz      .found
    js      .halve
    lea     r13, [rbp + r15]
    dec     r14
.halve:
    shr     r14, 1
    jmp     .loop
.found:
    mov     rax, rbp
    jmp     .end
.not_found:
    xor     eax, eax
.end:
    add     rsp, 8
    pop     r15
    pop     r14
    pop     r13
    pop     r12
    pop     rbp
    pop     rbx
    ret
