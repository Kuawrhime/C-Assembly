;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; open - open a file
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int open(const char *pathname, int flags, mode_t mode)
SYSCALL_WRAPPER open, SYS_OPEN
