;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; dup2 - duplicate a file descriptor onto another
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int dup2(int oldfd, int newfd)
SYSCALL_WRAPPER dup2, SYS_DUP2
