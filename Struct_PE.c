#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>

//aqui contém estruturas importantes sobre a arquitetura do windows, indo desde as structs do TEB ao PEB
//esta parte apenas é uma ilustração, não afeta e altera em nada o odigo principal em asm x64
//feito apenas para entender por onde eu passo nos offsets do asm x64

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

typedef struct TEB_GDI_BATCH64{
    ULONG offset;
    ULONGLONG HDC;
    ULONG buff[310];
}GDI_TEB64, *__PTR__GDI_TEB64;

typedef struct string_unicode{
    ULONG length;
    ULONG taman_max;
    PWSTR buffer;
}UNICODE_STRING, *__PTR__UNICODE_STRING;

typedef struct STRUCT_TEB64{
    NT_TIB64 NtTib;
    PVOID ptr_env;
    CLIENT_ID64 Id_cliente;
    PVOID handle_rpc_ativo;
    PVOID ptr_storage_threadlocal;
    __PTR__PPEB64 env_block_proc;
    ULONG last_error_val;
    ULONG cont_of_owned_crit_sec;
    PVOID csrclient_thread;
    PVOID win32threadinfo;
    ULONG user32reserved[26];
    ULONG userReservado[5];
    PVOID reservadosystem[54];
    LONG codeexecao;
    PVOID activatecontext_ptr;
    BYTE saprebyte1[24];
    PVOID tcfscontext;
    __PTR__GDI_TEB64 gdi_teb;
    CLIENT_ID64 client_real;
    PVOID fdi_cachedprocesshandle;
    ULONG fdiclient_PID;
    ULONG fdiclient_TID;
    PVOID gdi_thread_localinf;
    ULONGLONG win_32clien_inf[62];
    PVOID gldispatch[233];
    PVOID glreserved1[29];
    PVOID section_inf;
    PVOID glsection;
    PVOID glyabela;
    PVOID glcurrentBC;
    PVOID gl_contexto;
    ULONG last_stat_val;
    UNICODE_STRING unicode_statico_str;
    WCHAR buffer_statico_unicOde;
    PVOID deallocation;
    PVOID tlslots[64];
    LIST_ENTRY tlslist;
    PVOID vdm;
    PVOID reservedprant;
    PVOID dbg_Ssreserved;
    ULONG harderrormode;    
}TEB_STRUCT, *__PTR_TEB64;

typedef struct peb_estrutura{
    BYTE inheritendereco_espaco;
    BYTE readfileimgexecptions;
    BYTE sendo_debuggado;
    BYTE campo_bit;
    ULONG padding0;
    PVOID mutante;
    PVOID imgbase_endereco;
    PVOID loader;
}PEB64STRCT2, *__PTR__PEB64__;


