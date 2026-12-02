;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; read - read from a file descriptor
;;

%include "minilibc.inc"
%include "syscall.inc"

;; ssize_t read(int fd, void *buf, size_t count)
SYSCALL_WRAPPER read, SYS_READ
