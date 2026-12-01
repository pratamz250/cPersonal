/*
 * API study: file manegement
 * Compile: $ gcc -Wall testeArquivos1.c -o testeArquivos1.x
 * Run: $ ./testeArquivos1.x
 * */

#include <stdio.h>
#include <stdlib.h>

int main(){
	FILE *file = fopen("file1.txt", "w");
	if(file == NULL){
		printf("Erro ao abrir arquivo\n");
		exit(1);
	}

	char s[50] = "teste";

	fprintf(file, "%s\n", s);
	fclose(file);

	return 0;
}
