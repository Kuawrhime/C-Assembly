;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; stpncpy - copy a fixed-size string, returning its end
;;

%include "minilibc.inc"

section .text
    global stpncpy:function
    global __mlc_stpncpy:function hidden

;; char *stpncpy(char *dest, const char *src, size_t n)
;; Pads dest with null bytes up to n and returns dest + strnlen(src, n).
stpncpy:
__mlc_stpncpy:
    test    rdx, rdx
    jz      .end
    mov     cl, [rsi]
    test    cl, cl
    jz      .pad
    mov     [rdi], cl
    inc     rdi
    inc     rsi
    dec     rdx
    jmp     stpncpy
.pad:
    mov     r8, rdi
    mov     rcx, rdx
    xor     eax, eax
    rep stosb
    mov     rax, r8
    ret
.end:
    mov     rax, rdi
    ret
