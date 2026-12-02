;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; memccpy - copy memory until a given byte is found
;;

%include "minilibc.inc"

section .text
    global memccpy:function

;; void *memccpy(void *dest, const void *src, int c, size_t n)
;; Returns a pointer to the byte after c in dest, or NULL if c was not
;; met in the first n bytes.
memccpy:
    test    rcx, rcx
    jz      .not_found
    mov     al, [rsi]
    mov     [rdi], al
    inc     rdi
    inc     rsi
    dec     rcx
    cmp     al, dl
    jne     memccpy
    mov     rax, rdi
    ret
.not_found:
    xor     eax, eax
    ret
