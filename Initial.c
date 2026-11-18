//começarei pelo C

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <windows.h>


void sla_fc(void){
    typedef struct no_primario{
        int *ptr_int;
        char arr[8];
        unsigned short bits16;
        unsigned long bits32;
        unsigned long long bits64;
        char *ptr_char;
        struct no_primario *no;
    }no_principal;

    no_principal no;


}