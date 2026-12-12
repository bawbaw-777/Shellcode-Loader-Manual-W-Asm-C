## Shellcode-Loader-Manual-W-Asm-C

## SOBRE ESTE PROJETO

    Novamente este projteo é para estudo. Onde o unico objetivo é apenas estudar uma injeção de codigo utilizando shellcode em Asm e C
    NÃO USE este codigo para fins maliciosos.

## O QUE É UM SHELLCODE LOADER

    Um shellcode loader é um programa ou trecho de código criado para carregar um código de máquina bruto e independente de posição na memória e executá-lo

## O QUE ESTE CODIGO FAZ 

    Este codigo acessa estruturas como TEB e PEB e vai navegando entre eles até chegar no seu objetivo final que é basicamente fazer o Notepad.exe carregar.

## COMO  RODA-LO

    Clone este codigo em sua maquina e abra seu bloco de notas.

## O QUE ACONTECERÁ

    O esperado é o programa fechar o bloco de otas sozinho. 
    isso significa que a injeção ocorreu como esperado

## TECNOLOGIAS UTILIZADAS

    C 
    Assembly
    Windows.h
    tlhelp32.h
    Libs padrão C