;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; mkdir - create a directory
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int mkdir(const char *pathname, mode_t mode)
SYSCALL_WRAPPER mkdir, SYS_MKDIR
