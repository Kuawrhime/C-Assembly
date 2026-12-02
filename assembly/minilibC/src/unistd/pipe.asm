;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; pipe - create a pipe
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int pipe(int pipefd[2])
SYSCALL_WRAPPER pipe, SYS_PIPE
