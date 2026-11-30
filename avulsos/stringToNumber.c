/*
 * API study: a char sequenci (aka string) of integers can be "transformed" on cannonical integers, char by char, O(n), by performing ASCII table indexis manipulation. It can even be done sums, or other operations, on this particular cannonical integers.
 * Compile: $ gcc -Wall stringToNumber.c -o stringToNumber.x
 * Run: $ ./stringToNumber.x
 * */

#include <stdio.h>
#include <string.h>

#define TAM 4

int main(){
	char s1[TAM] = "133";

	printf("ASCII representation and decimal representation char by char:\n");
	printf("%s\n", s1);
	for(int i=0; i<TAM-1; i++){
		printf("%d -> %d\n", s1[i] - '0', s1[i]);
	}	

	printf("\n");
	for(int i=0; i<TAM-1; i++){
		printf("%d", (s1[i] - '0') + 1);
	}

	printf("\n");
	return 0;
}
