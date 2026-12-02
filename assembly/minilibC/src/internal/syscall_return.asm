;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; Converts a raw kernel return value to the libc convention
;;

%include "minilibc.inc"

extern __mlc_set_errno

section .text
    global __mlc_syscall_return:function hidden

;; Reached by a tail jump right after the `syscall` instruction.
;; rax in [-4095, -1] means -errno: set errno and return -1.
__mlc_syscall_return:
    cmp     rax, -MAX_ERRNO
    jae     .error
    ret
.error:
    neg     eax
    mov     edi, eax
    mov     rax, -1
    sub     rsp, 8
    call    __mlc_set_errno
    add     rsp, 8
    ret
