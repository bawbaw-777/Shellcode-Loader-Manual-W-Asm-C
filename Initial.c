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

    HANDLE criacao = CreateToolhelp32Snapshot(permissao, init_pid);

    for (DWORD pid = init_pid; init_pid>=struct_process.th32ProcessID; pid++){
        BOOL cond = Process32NextW(criacao, &struct_process)
    }



}