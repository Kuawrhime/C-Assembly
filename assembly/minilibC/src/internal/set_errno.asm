;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; Internal helper storing an error code in errno
;;

%include "minilibc.inc"

extern __errno_location

section .text
    global __mlc_set_errno:function hidden

;; void __mlc_set_errno(int code)
;; edi = code. Every register except r8-r11 is preserved, rax included,
;; so callers can load their return value before calling it.
__mlc_set_errno:
    push    rbx
    push    rax
    sub     rsp, 8
    mov     ebx, edi
    call    __errno_location wrt ..plt
    mov     [rax], ebx
    add     rsp, 8
    pop     rax
    pop     rbx
    ret
