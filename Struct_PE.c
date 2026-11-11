#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>

typedef struct ID_CLIENT64{
    unsigned long long processo_unico;
    unsigned long long thread_unico;

}CLIENT_ID64, *__PTR__CLIENT_ID64;

typedef struct STRUCT_TEB64{
    NT_TIB64 NtTib;
    PVOID ptr_env;
    CLIENT_ID64 Id_cliente;
    PVOID handle_rpc_ativo;
    
}TEB_STRUCT, *__PTR_TEB64;


