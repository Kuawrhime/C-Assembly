;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strdup - duplicate a string
;;

%include "minilibc.inc"

extern __mlc_strndup

section .text
    global strdup:function

;; char *strdup(const char *s)
;; Same as strndup with no length limit.
strdup:
    mov     rsi, -1
    jmp     __mlc_strndup
