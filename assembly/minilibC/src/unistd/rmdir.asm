;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; rmdir - delete a directory
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int rmdir(const char *pathname)
SYSCALL_WRAPPER rmdir, SYS_RMDIR
