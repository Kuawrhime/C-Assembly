;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; System call numbers and the generic wrapper macro
;;

%ifndef SYSCALL_INC
    %define SYSCALL_INC

%define SYS_READ            0
%define SYS_WRITE           1
%define SYS_OPEN            2
%define SYS_CLOSE           3
%define SYS_LSEEK           8
%define SYS_ACCESS          21
%define SYS_PIPE            22
%define SYS_DUP             32
%define SYS_DUP2            33
%define SYS_GETPID          39
%define SYS_KILL            62
%define SYS_CHDIR           80
%define SYS_MKDIR           83
%define SYS_RMDIR           84
%define SYS_UNLINK          87
%define SYS_GETUID          102
%define SYS_GETGID          104
%define SYS_GETEUID         107
%define SYS_GETPPID         110
%define SYS_EXIT_GROUP      231

extern __mlc_syscall_return

;; SYSCALL_WRAPPER name, number
;; Defines `name`, forwarding up to 6 C arguments to the kernel.
;; On failure errno is set and -1 is returned.
%macro SYSCALL_WRAPPER 2
section .text
    global %1:function

%1:
    mov     r10, rcx
    mov     eax, %2
    syscall
    jmp     __mlc_syscall_return
%endmacro

%endif
