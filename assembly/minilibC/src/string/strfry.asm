;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strfry - randomize a string in place
;;

%include "minilibc.inc"

extern __mlc_strlen

section .bss
    state:  resq 1

section .text
    global strfry:function

;; char *strfry(char *string)
;; Fisher-Yates shuffle driven by a xorshift64 generator seeded once
;; from the time-stamp counter.
strfry:
    push    rdi
    call    __mlc_strlen
    pop     rdi
    mov     rcx, rax
    mov     r8, [state]
    test    r8, r8
    jnz     .shuffle
    rdtsc
    shl     rdx, 32
    or      rax, rdx
    or      rax, 1
    mov     r8, rax
.shuffle:
    cmp     rcx, 1
    jbe     .end
    call    next_random
    xor     edx, edx
    div     rcx
    dec     rcx
    mov     al, [rdi + rcx]
    mov     r9b, [rdi + rdx]
    mov     [rdi + rdx], al
    mov     [rdi + rcx], r9b
    jmp     .shuffle
.end:
    mov     [state], r8
    mov     rax, rdi
    ret

;; Advances the xorshift64 state held in r8 and returns it in rax.
next_random:
    mov     rax, r8
    shl     rax, 13
    xor     r8, rax
    mov     rax, r8
    shr     rax, 7
    xor     r8, rax
    mov     rax, r8
    shl     rax, 17
    xor     r8, rax
    mov     rax, r8
    ret
