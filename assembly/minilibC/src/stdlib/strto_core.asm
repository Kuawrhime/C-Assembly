;;
;; KORO PROJECT, 2026
;; minilibC
;; File description:
;; Shared parser behind the strtol family
;;

%include "minilibc.inc"

section .text
    global __mlc_strto_core:function hidden

;; unsigned long __mlc_strto_core(const char *nptr, char **endptr, int base)
;; Parses the magnitude of a number like strtoul and stores endptr.
;; Returns it in rax (all bits set on overflow) and STRTO_* flags in edx.
;; Registers: r8 = cursor, r9d = flags, r10 = first digit, r11d = base.
__mlc_strto_core:
    mov     r11d, edx
    xor     r9d, r9d
    cmp     r11d, 1
    je      .bad_base
    cmp     r11d, 36
    ja      .bad_base
    mov     r8, rdi
    call    skip_space_and_sign
    call    detect_base
    mov     r10, r8
    xor     eax, eax
.digits:
    call    digit_value
    cmp     ecx, r11d
    jae     .done
    test    r9d, STRTO_OVERFLOW
    jnz     .next
    mul     r11
    jc      .overflow
    add     rax, rcx
    jnc     .next
.overflow:
    or      r9d, STRTO_OVERFLOW
.next:
    inc     r8
    jmp     .digits
.done:
    cmp     r8, r10
    jne     .store_end
    mov     r8, rdi
    xor     r9d, r9d
.store_end:
    test    rsi, rsi
    jz      .result
    mov     [rsi], r8
.result:
    test    r9d, STRTO_OVERFLOW
    jz      .end
    mov     rax, -1
.end:
    mov     edx, r9d
    ret
.bad_base:
    xor     eax, eax
    mov     edx, STRTO_BAD_BASE
    ret

;; Skips leading white space then an optional sign, recording '-'.
skip_space_and_sign:
    movzx   eax, byte [r8]
    cmp     eax, ' '
    je      .skip
    lea     ecx, [rax - 9]
    cmp     ecx, 13 - 9
    ja      .sign
.skip:
    inc     r8
    jmp     skip_space_and_sign
.sign:
    cmp     eax, '+'
    je      .consume
    cmp     eax, '-'
    jne     .end
    or      r9d, STRTO_NEGATIVE
.consume:
    inc     r8
.end:
    ret

;; Resolves base 0 (8, 10 or 16 from the prefix) and skips a "0x" prefix
;; only when a hexadecimal digit follows it, like glibc.
detect_base:
    test    r11d, r11d
    jz      .check_hex
    cmp     r11d, 16
    jne     .end
.check_hex:
    cmp     byte [r8], '0'
    jne     .default
    movzx   eax, byte [r8 + 1]
    or      eax, CASE_BIT
    cmp     eax, 'x'
    jne     .default
    push    r8
    add     r8, 2
    call    digit_value
    pop     r8
    cmp     ecx, 16
    jae     .default
    mov     r11d, 16
    add     r8, 2
    ret
.default:
    test    r11d, r11d
    jnz     .end
    mov     r11d, 10
    cmp     byte [r8], '0'
    jne     .end
    mov     r11d, 8
.end:
    ret

;; Returns in ecx the value of the digit at [r8], or 36+ if it is none.
digit_value:
    movzx   ecx, byte [r8]
    sub     ecx, '0'
    cmp     ecx, 9
    jbe     .end
    movzx   ecx, byte [r8]
    or      ecx, CASE_BIT
    sub     ecx, 'a' - 10
    cmp     ecx, 10
    jae     .end
    mov     ecx, 36
.end:
    ret
