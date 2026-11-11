bits 64

acessando_PEB:
    xor rcx, rcx

    mov rbx, gs:[0x00]
    mov rbx, gs:[0x60]

    mov rbx, [rbx + 0x18]
    mov rbx, [rbx + 0x20]

    mov rbx, [rbx]
    mov rbx, [rbx]

    mov r12, [rbx + 0x20]
    mov r12, [rbx + 0 + 0x20]

    mov r12, [rbx + 0x20]

    