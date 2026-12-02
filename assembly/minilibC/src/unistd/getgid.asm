;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; getgid - get the real group ID
;;

%include "minilibc.inc"
%include "syscall.inc"

;; gid_t getgid(void)
SYSCALL_WRAPPER getgid, SYS_GETGID
