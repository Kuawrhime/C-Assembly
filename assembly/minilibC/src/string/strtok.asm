;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; strtok - string tokenizer keeping its state between calls
;;

%include "minilibc.inc"

extern __mlc_strtok_r

section .bss
    saveptr:    resq 1

section .text
    global strtok:function

;; char *strtok(char *str, const char *delim)
strtok:
    lea     rdx, [saveptr]
    jmp     __mlc_strtok_r
