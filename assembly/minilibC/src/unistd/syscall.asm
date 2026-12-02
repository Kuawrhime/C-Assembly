;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; syscall - indirect system call
;;

%include "minilibc.inc"

extern __mlc_syscall_return

section .text
    global $syscall:function

;; long syscall(long number, ...)
;; Shifts the C arguments into the kernel registers; the 6th kernel
;; argument is the 7th C one, passed on the stack.
$syscall:
    mov     rax, rdi
    mov     rdi, rsi
    mov     rsi, rdx
    mov     rdx, rcx
    mov     r10, r8
    mov     r8, r9
    mov     r9, [rsp + 8]
    syscall
    jmp     __mlc_syscall_return
