/*
 * API study: remembering how to build headers in C
 * This works with cPersonal/avulsos/tad/main.c and cPersonal/avulsos/tad/matematica.h
 * Compile: $ gcc -Wall main.c matematica.c -o main.x
 * Run: $ ./main.x
 * */


#include "matematica.h"

int soma(int a, int b){
	int ans = a + b;

	return ans;
}

int sub(int a, int b){
	int ans = a - b;

	return ans;
}
