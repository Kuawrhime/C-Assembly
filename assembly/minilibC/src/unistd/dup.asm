;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; dup - duplicate a file descriptor
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int dup(int oldfd)
SYSCALL_WRAPPER dup, SYS_DUP
