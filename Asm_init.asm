bits 64

acessando_PEB:
    xor rcx, rcx

    mov rbx, gs:[0x00]
    mov rbx, gs:[0x60]

    mov rbx, [rbx + 0x18]
    mov rbx, [rbx + 0x20]

    mov rbx, [rbx]
    mov rbx, [rbx]          ;teoricamente entrando no kernal32 com inmemoryordermoduleist.flink.flink

    mov r12, [rbx + 0x20]       ;neste ponto, basicamente tem o enderoço base do kernel32

    mov edx, [r12 + 0x3C]       ;indo até o offset lfnew
    lea rdx, [rdx + r12]

    xor rcx, rcx
    mov cl, 0x88
    mov edx, [rdx + rcx]        ;RVA do export table
    lea rdx, [rdx + r12]        ;VA do export table

    mov esi, [rdx + 0x20]
    lea rsi, [rsi + r12]

    