;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memfrob - frobnicate (XOR with 42) a memory area
;;

%include "minilibc.inc"

section .text
    global memfrob:function

;; void *memfrob(void *s, size_t n)
;; Applying it twice restores the original data.
memfrob:
    mov     rax, rdi
    xor     ecx, ecx
.loop:
    cmp     rcx, rsi
    je      .end
    xor     byte [rdi + rcx], FROB_KEY
    inc     rcx
    jmp     .loop
.end:
    ret
