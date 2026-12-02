;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; lseek - reposition the file offset
;;

%include "minilibc.inc"
%include "syscall.inc"

;; off_t lseek(int fd, off_t offset, int whence)
SYSCALL_WRAPPER lseek, SYS_LSEEK
