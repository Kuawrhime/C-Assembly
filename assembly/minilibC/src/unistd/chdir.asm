;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; chdir - change the working directory
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int chdir(const char *path)
SYSCALL_WRAPPER chdir, SYS_CHDIR
