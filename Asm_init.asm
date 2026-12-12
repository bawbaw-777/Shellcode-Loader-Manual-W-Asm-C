bits 64

section .text
    global start


start:
    acessando_PEB:
        xor rcx, rcx

        mov rbx, gs:[0x00]      ;TEB ESTRUTURA
        mov rbx, gs:[0x60]      ;PEB ESTRUTURA

        mov rbx, [rbx + 0x18]
        mov rbx, [rbx + 0x20]

        mov rbx, [rbx]
        mov rbx, [rbx]          ;teoricamente entrando no kernal32 com inmemoryordermoduleist.flink.flink

        mov r12, [rbx + 0x20]       ;neste ponto, basicamente tem o enderoço base do kernel32

        mov edx, [r12 + 0x3C]       ;indo até o offset lfnew
        lea rdx, [rdx + r12]

        xor ecx, ecx
        mov cl, 0x88
        mov edx, [rdx + rcx]        ;RVA do export table
        lea rdx, [rdx + r12]        ;VA do export table

        mov esi, [rdx + 0x20]
        lea rsi, [rsi + r12]

        xor rcx, rcx
        pegar_prox:
            mov eax, [rsi + rcx * 4]        ;pega o RVA do nome no indice rcx
            add rax, r12        ;converter o RVA para o endereço atual

            cmp dword [rax], 0x456e6957
            jnz prox
            cmp word [rax + 4],  0x6578
            jnz prox
            cmp byte [rax + 6], 0x63
            jnz prox
            jmp achado


            prox:
                inc rcx
                jmp pegar_prox
            achado:
                mov esi, [rdx + 0x24]       ;aqui é o offset do AddressOfNameOrdinals
                add rsi, r12        ;converte o rva pra um Va -> rsi = AddressOfNameOrdinals[0]
                movzx ecx, word [rsi + rcx * 2]

                mov esi, [rdx + 0x1c]       ;endereço do AddressOfFunctions 
                movsxd rsi, esi
                add rsi, r12        ;converte o RVA em VA, seria algo como = &FunctionAddresses[0] em C

                mov eax, [rsi + rcx * 4]        ;pegar o RVA usando o ordinal indice
                movsxd r13, eax
                add r13, r12

                sub rsp, 40

                push 0x00657865
                push 0x2e646170
                push 0x65746f6e

                mov rcx, rsp
                xor rdx, rdx
                inc rdx

                call r13

