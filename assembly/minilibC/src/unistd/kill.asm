;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; kill - send a signal to a process
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int kill(pid_t pid, int sig)
SYSCALL_WRAPPER kill, SYS_KILL
