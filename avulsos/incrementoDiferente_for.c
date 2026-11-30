/*
 * Practice: what happens if the 'for' index is incremented two times
 * Compile: $ gcc -Wall incrementoDiferente_for.c -o incrementoDiferente_for.x
 * Run: $ ./incrementoDiferente_for.x
 * */

#include <stdio.h>

int main(){
	for(int i=0; i<50; i++){
		printf("%d ", i);
		i += 9;
	}
	printf("\n");

	return 0;
}
