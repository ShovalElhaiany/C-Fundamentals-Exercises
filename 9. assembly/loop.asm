section .data
    newline db 10

section .text
    global _start

_start:
    mov rbx, 1

loop_start:
    mov rax, rbx
    add rax, 48

    mov [temp], al

    mov rax, 1
    mov rdi, 1
    mov rsi, temp
    mov rdx, 1
    syscall

    mov rax, 1
    mov rdi, 1
    mov rsi, newline
    mov rdx, 1
    syscall

    inc rbx

    cmp rbx, 11
    jl loop_start

    mov rax, 60
    mov rdi, 0
    syscall

section .bss
    temp resb 1
