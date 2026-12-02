;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; write - write to a file descriptor
;;

%include "minilibc.inc"
%include "syscall.inc"

;; ssize_t write(int fd, const void *buf, size_t count)
SYSCALL_WRAPPER write, SYS_WRITE
