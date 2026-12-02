;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; close - close a file descriptor
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int close(int fd)
SYSCALL_WRAPPER close, SYS_CLOSE
