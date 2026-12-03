/*
 * API study: remembering how to build headers in C
 * This works with cPersonal/avulsos/tad/matematica.c and cPersonal/avulsos/tad/matematica.h
 * Compile: $ gcc -Wall main.c matematica.c -o main.x
 * Run: $ ./main.x
 * */

#include <stdio.h>
#include "matematica.h"

int main(){
    int a = 7, b =3;

    int sm = soma(a, b);
    int sb = sub(a, b);

    printf("%d\n%d", sm, sb);

    printf("\n");
    return 0;
}
