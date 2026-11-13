#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>

typedef struct ID_CLIENT64{
    unsigned long long processo_unico;
    unsigned long long thread_unico;

}CLIENT_ID64, *__PTR__CLIENT_ID64;

typedef struct PEB64_BLOCK{
    BYTE reservado[16];
    PVOID64 endereco_img_base;
    PVOID64 loader_data;
    PVOID64 param_proc;
}PEB64, *__PTR__PPEB64;

typedef struct STRUCT_TEB64{
    NT_TIB64 NtTib;
    PVOID ptr_env;
    CLIENT_ID64 Id_cliente;
    PVOID handle_rpc_ativo;
    PVOID ptr_storage_threadlocal;
    __PTR__PPEB64 env_block_proc;
    
    
}TEB_STRUCT, *__PTR_TEB64;


