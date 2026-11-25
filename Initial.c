//começarei pelo C

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <windows.h>
#include <tlhelp32.h>


void sla_fc(void){
    DWORD permissao = PROCESS_VM_OPERATION | PROCESS_VM_WRITE | PROCESS_VM_READ;
    DWORD flags = TH32CS_SNAPPROCESS;
    DWORD init_pid = 0;
    PROCESSENTRY32W struct_process;

    HANDLE criacao = CreateToolhelp32Snapshot(flags, init_pid);

    if (criacao == INVALID_HANDLE_VALUE){
        printf("Acontecey merdas %lu \n", GetLastError());
    }else{

        BOOL prim_proc = Process32FirstW(criacao, &struct_process);

        if (prim_proc == FALSE){
            printf("Deu ruim no primeiro prcesso %lu \n", GetLastError());
        }else{

            for (DWORD pid = init_pid; init_pid>=struct_process.th32ProcessID; pid++){
                BOOL cond = Process32NextW(criacao, &struct_process);

                if (cond == TRUE){
                    pid = struct_process.th32ProcessID;

                    init_pid = pid;

                    printf("este é o PID atual -- %lu \n", init_pid);
                }else{
                    printf("Este é o ultimo PID %lu \n", init_pid);
                    break;
                    
                }
            }

            HANDLE Abr_proc = OpenProcess(permissao, TRUE, init_pid);

            if (Abr_proc == NULL){
                printf("Erro ao abrir  processo %lu \n", GetLastError());
            }else{
                printf("abertura feita \n");

                VirtualAllocEx(Abr_proc,NULL,  );
            }
        
        }

     }

}