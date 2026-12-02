;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strndup - duplicate at most n bytes of a string
;;

%include "minilibc.inc"

extern malloc
extern __mlc_strnlen

section .text
    global strndup:function
    global __mlc_strndup:function hidden

;; char *strndup(const char *s, size_t n)
;; rbx = s, r12 = length to copy. Returns NULL when malloc fails.
strndup:
__mlc_strndup:
    push    rbx
    push    r12
    sub     rsp, 8
    mov     rbx, rdi
    call    __mlc_strnlen
    mov     r12, rax
    lea     rdi, [rax + 1]
    call    malloc wrt ..plt
    test    rax, rax
    jz      .end
    mov     rdi, rax
    mov     rsi, rbx
    mov     rcx, r12
    rep movsb
    mov     byte [rdi], 0
.end:
    add     rsp, 8
    pop     r12
    pop     rbx
    ret
