/*
 * API study: testing the buffer over flow on strings
 * Compile: $ gcc -Wall stringTeste2.c -o stringTeste2.x
 * Run: $ ./stringTeste2.x
 * */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 5

int main(){
	char s[TAM], c2[TAM];

	fgets(s, sizeof(s), stdin);
	fgets(c2, sizeof(c2), stdin);

	for(int i=0; i<strlen(s); i++){
		printf("%c ", s[i]);
	}
	printf("\n");

	for(int i=0; i<strlen(c2); i++){
		printf("%c ", c2[i]);
	}
	printf("\n");

	return 0;
}
