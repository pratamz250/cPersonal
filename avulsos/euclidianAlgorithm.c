/*
 * Implementation: the Euclidian Algorithm finds the greatest commum divisor between two natural numbers
 * Compile: $ gcc -Wall euclidianAlgorithm.c -o euclidianAlgorithm.x
 * Run: $ ./euclidianAlgorithm.x
 * */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 1000

int main(){	
	int a, b, rest, count = 1, aux;

	printf("Type tow natural numbers: ");
	scanf("%d %d", &a, &b);

	if(a < b){
		aux = a;
		a = b;
		b = aux;
	}

	printf("gcd(%d, %d)\n", a, b);

	while(b != 0){
		printf("%d: (%d, %d)\n", count, a, b);

		rest = a % b;
		a = b;
		b = rest;

		count++;
	}
	printf("gcd: %d\n", a);
	
	return 0;
}
