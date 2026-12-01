/*
 * API study: interesting topics about sprintf
 * Compile: $ gcc -Wall sprintf.c -o sprintf.x
 * Run: $ ./sprintf.x
 * */

#include <stdio.h>

int main(){ 
	int z = 10, z2 = 2;
	char c[10];

	printf("%d\n", z);
	sprintf(c, "%d\n", z+z2);
	printf("%s\n", c);

	for(int i=0; i<5; i++){
		char c2[50];
		int num = 42;
		sprintf(c2, "%0*d", i+3, num);
		printf("%s\n", c2);
	}

	return 0;
}
