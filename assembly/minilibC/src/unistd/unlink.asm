;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; unlink - delete a name from the file system
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int unlink(const char *pathname)
SYSCALL_WRAPPER unlink, SYS_UNLINK
