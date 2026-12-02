;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; access - check permissions for a file
;;

%include "minilibc.inc"
%include "syscall.inc"

;; int access(const char *pathname, int mode)
SYSCALL_WRAPPER access, SYS_ACCESS
