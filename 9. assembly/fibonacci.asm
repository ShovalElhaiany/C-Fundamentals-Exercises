section .bss
    num resb 4
    buffer resb 32

section .data
    prompt db "Welcome! Enter a number: ", 0
    prompt_len equ $ - prompt
    newline db 10

section .text
    global _start

_start:
    mov rax, 1
    mov rdi, 1
    mov rsi, prompt
    mov rdx, prompt_len
    syscall

    mov rax, 0
    mov rdi, 0
    mov rsi, num
    mov rdx, 4
    syscall

    mov rsi, num
    call str_to_int
    mov rbx, rax

    mov r8, 0
    mov r9, 1

.loop:
    cmp r8, rbx
    jg .exit

    mov rax, r8
    call int_to_str

    mov rax, 1
    mov rdi, 1
    mov rsi, buffer
    mov rdx, r10
    syscall

    mov rax, 1
    mov rdi, 1
    mov rsi, newline
    mov rdx, 1
    syscall

    mov r10, r8
    add r8, r9
    mov r9, r10
    jmp .loop

.exit:
    mov rax, 60
    xor rdi, rdi
    syscall

str_to_int:
    xor rax, rax
    xor rcx, rcx
.next_digit:
    mov bl, byte [rsi + rcx]
    cmp bl, 10
    je .done
    sub bl, '0'
    imul rax, rax, 10
    add rax, rbx
    inc rcx
    jmp .next_digit
.done:
    ret

int_to_str:
    mov rdi, buffer
    mov rcx, 0
.next:
    xor rdx, rdx
    mov rbx, 10
    div rbx
    add rdx, '0'
    push rdx
    inc rcx
    test rax, rax
    jnz .next

    mov r10, rcx
.print_digits:
    pop rax
    mov byte [rdi], al
    inc rdi
    loop .print_digits
    sub rdi, buffer
    mov r10, rdi
    ret
