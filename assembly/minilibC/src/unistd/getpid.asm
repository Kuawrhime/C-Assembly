;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; getpid - get the process ID
;;

%include "minilibc.inc"
%include "syscall.inc"

;; pid_t getpid(void)
SYSCALL_WRAPPER getpid, SYS_GETPID
