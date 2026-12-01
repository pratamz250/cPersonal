/*
 * API study: pointers visualization
 * Compile: $ gcc -Wall loopPointer.c -o loopPointer.x
 * Run: $ loopPointer.x
 * */

#include <stdio.h>

int main(){
	for(int i=0; i<10; i++){
		printf("%pt\n", &i);
	}

	printf("\n");
	return 0;
}
