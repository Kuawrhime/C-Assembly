;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; qsort - sort an array (in-place heapsort)
;;

%include "minilibc.inc"

;; Address of element %2 of the array, into register %1.
%macro ELEMENT 2
    mov     %1, %2
    imul    %1, r14
    add     %1, r12
%endmacro

section .text
    global qsort:function

;; void qsort(void *base, size_t nmemb, size_t size,
;;            int (*compar)(const void *, const void *))
;; Heapsort: O(n log n) in the worst case, no recursion, no allocation.
;; Shared by the helpers: r12 = base, r14 = size, r15 = compar.
;; rbx = loop index, r13 = nmemb.
qsort:
    push    rbx
    push    r12
    push    r13
    push    r14
    push    r15
    mov     r12, rdi
    mov     r13, rsi
    mov     r14, rdx
    mov     r15, rcx
    mov     rbx, r13
    shr     rbx, 1
.heapify:
    test    rbx, rbx
    jz      .extract_init
    dec     rbx
    mov     rdi, rbx
    mov     rsi, r13
    call    sift_down
    jmp     .heapify
.extract_init:
    mov     rbx, r13
.extract:
    cmp     rbx, 1
    jbe     .end
    dec     rbx
    mov     rdi, r12
    ELEMENT rsi, rbx
    call    swap_elements
    xor     edi, edi
    mov     rsi, rbx
    call    sift_down
    jmp     .extract
.end:
    pop     r15
    pop     r14
    pop     r13
    pop     r12
    pop     rbx
    ret

;; sift_down(root = rdi, count = rsi): moves the root down until both
;; children are smaller. rbx = root, rbp = count, r13 = child.
sift_down:
    push    rbx
    push    rbp
    push    r13
    mov     rbx, rdi
    mov     rbp, rsi
.loop:
    lea     r13, [rbx * 2 + 1]
    cmp     r13, rbp
    jae     .end
    lea     rax, [r13 + 1]
    cmp     rax, rbp
    jae     .compare_root
    ELEMENT rdi, r13
    lea     rsi, [rdi + r14]
    call    r15
    test    eax, eax
    jns     .compare_root
    inc     r13
.compare_root:
    ELEMENT rdi, rbx
    ELEMENT rsi, r13
    call    r15
    test    eax, eax
    jns     .end
    ELEMENT rdi, rbx
    ELEMENT rsi, r13
    call    swap_elements
    mov     rbx, r13
    jmp     .loop
.end:
    pop     r13
    pop     rbp
    pop     rbx
    ret

;; Swaps the r14-byte elements at rdi and rsi.
swap_elements:
    xor     ecx, ecx
.loop:
    cmp     rcx, r14
    je      .end
    mov     al, [rdi + rcx]
    mov     dl, [rsi + rcx]
    mov     [rdi + rcx], dl
    mov     [rsi + rcx], al
    inc     rcx
    jmp     .loop
.end:
    ret
