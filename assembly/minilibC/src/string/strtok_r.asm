;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strtok_r - reentrant string tokenizer
;;

%include "minilibc.inc"

extern __mlc_strspn
extern __mlc_strcspn

section .text
    global strtok_r:function
    global __mlc_strtok_r:function hidden

;; char *strtok_r(char *str, const char *delim, char **saveptr)
;; rbx = token start, r12 = delim, r13 = saveptr.
strtok_r:
__mlc_strtok_r:
    push    rbx
    push    r12
    push    r13
    mov     r12, rsi
    mov     r13, rdx
    test    rdi, rdi
    jnz     .skip_delims
    mov     rdi, [r13]
.skip_delims:
    mov     rbx, rdi
    call    __mlc_strspn
    add     rbx, rax
    cmp     byte [rbx], 0
    je      .no_token
    mov     rdi, rbx
    mov     rsi, r12
    call    __mlc_strcspn
    lea     rcx, [rbx + rax]
    cmp     byte [rcx], 0
    je      .save
    mov     byte [rcx], 0
    inc     rcx
.save:
    mov     [r13], rcx
    mov     rax, rbx
    jmp     .end
.no_token:
    mov     [r13], rbx
    xor     eax, eax
.end:
    pop     r13
    pop     r12
    pop     rbx
    ret
