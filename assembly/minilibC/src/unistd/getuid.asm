;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; getuid - get the real user ID
;;

%include "minilibc.inc"
%include "syscall.inc"

;; uid_t getuid(void)
SYSCALL_WRAPPER getuid, SYS_GETUID
