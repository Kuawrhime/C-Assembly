;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strlcpy - size-bounded string copy
;;

%include "minilibc.inc"

section .text
    global strlcpy:function
    global __mlc_strlcpy:function hidden

;; size_t strlcpy(char *dst, const char *src, size_t size)
;; Copies at most size - 1 bytes, always terminates when size > 0, and
;; returns strlen(src) so truncation can be detected.
strlcpy:
__mlc_strlcpy:
    mov     r8, rsi
    test    rdx, rdx
    jz      .count
    dec     rdx
.copy:
    test    rdx, rdx
    jz      .terminate
    mov     al, [rsi]
    test    al, al
    jz      .terminate
    mov     [rdi], al
    inc     rdi
    inc     rsi
    dec     rdx
    jmp     .copy
.terminate:
    mov     byte [rdi], 0
.count:
    cmp     byte [rsi], 0
    je      .end
    inc     rsi
    jmp     .count
.end:
    mov     rax, rsi
    sub     rax, r8
    ret
