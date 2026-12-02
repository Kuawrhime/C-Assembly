;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; geteuid - get the effective user ID
;;

%include "minilibc.inc"
%include "syscall.inc"

;; uid_t geteuid(void)
SYSCALL_WRAPPER geteuid, SYS_GETEUID
