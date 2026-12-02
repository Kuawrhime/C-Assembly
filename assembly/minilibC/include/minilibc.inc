;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; Shared settings and constants for every source file
;;

%ifndef MINILIBC_INC
    %define MINILIBC_INC

bits 64
default rel

;; Mark the stack as non-executable in the final shared object.
section .note.GNU-stack noalloc noexec nowrite progbits

%define EINVAL              22
%define ERANGE              34
%define MAX_ERRNO           4095
%define LONG_MAX            0x7FFFFFFFFFFFFFFF
%define FROB_KEY            42
%define CASE_BIT            0x20

;; Flags returned in edx by __mlc_strto_core.
%define STRTO_NEGATIVE      1
%define STRTO_OVERFLOW      2
%define STRTO_BAD_BASE      4

;; Lowercase the ASCII letter held in a 32-bit register (clobbers r11).
%macro TO_LOWER 1
    mov     r11d, %1
    sub     r11d, 'A'
    cmp     r11d, 'Z' - 'A'
    ja      %%done
    add     %1, CASE_BIT
%%done:
%endmacro

%endif
