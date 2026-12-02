;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strsep - extract a token from a string
;;

%include "minilibc.inc"

section .text
    global strsep:function

;; char *strsep(char **stringp, const char *delim)
;; r8 walks the token, rdx walks delim for each byte of it.
strsep:
    mov     rax, [rdi]
    test    rax, rax
    jz      .end
    mov     r8, rax
.scan:
    mov     cl, [r8]
    test    cl, cl
    jz      .last_token
    mov     rdx, rsi
.delim:
    mov     r9b, [rdx]
    test    r9b, r9b
    jz      .next
    cmp     r9b, cl
    je      .cut
    inc     rdx
    jmp     .delim
.next:
    inc     r8
    jmp     .scan
.cut:
    mov     byte [r8], 0
    inc     r8
    mov     [rdi], r8
    ret
.last_token:
    mov     qword [rdi], 0
.end:
    ret
