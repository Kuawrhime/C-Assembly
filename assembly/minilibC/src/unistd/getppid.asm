;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; getppid - get the parent process ID
;;

%include "minilibc.inc"
%include "syscall.inc"

;; pid_t getppid(void)
SYSCALL_WRAPPER getppid, SYS_GETPPID
