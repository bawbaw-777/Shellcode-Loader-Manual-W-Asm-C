//começarei pelo C

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <windows.h>


void sla_fc(void){
    typedef struct NO{
        struct NO *ptr;
        int la;
        int si;
        char byte[8];
        unsigned short bits_16;
        unsigned long bits_32;
        unsigned long long bits_54;

    }no;

    no vari;

    vari.ptr->ptr;


}