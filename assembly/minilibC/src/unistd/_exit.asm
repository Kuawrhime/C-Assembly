;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; _exit - terminate the calling process immediately
;;

%include "minilibc.inc"
%include "syscall.inc"

section .text
    global _exit:function
    global _Exit:function

;; void _exit(int status)
;; Ends every thread of the process without running atexit handlers or
;; flushing stdio buffers. exit_group never returns.
_exit:
_Exit:
    mov     eax, SYS_EXIT_GROUP
    syscall
    ud2
