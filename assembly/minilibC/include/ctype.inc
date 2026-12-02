;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; Helpers for the character classification functions
;;

%ifndef CTYPE_INC
    %define CTYPE_INC

;; Jump to the function's .true label when edi is in [low, high].
%macro TRUE_IF_IN 2
    lea     eax, [rdi - (%1)]
    cmp     eax, (%2) - (%1)
    jbe     .true
%endmacro

;; Common epilogue: return 0, or 1 from the .true label.
%macro CTYPE_RETURN 0
    xor     eax, eax
    ret
.true:
    mov     eax, 1
    ret
%endmacro

%endif
