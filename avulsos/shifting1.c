/*
 * API study: left and rigth shifting and bitwise operations.
 * Compile: $ gcc -Wall shifting1.c -o shifting1.x
 * Run: $ ./shifting.x
 * */
#include <stdio.h>

int main(){
	unsigned int s = 1;

	unsigned int a = 7;
	unsigned int b = 7 << s; //b * 2^s
	int c = 7 >> s;

	printf("%d << %d = %d\n", a, s, b);
	printf("%d >> %d\n", c, s);

	printf("a & b = %d\n", a&b);
	printf("a | b = %d\n", a|b);
	printf("a ^ b = %d\n", a^b);
	printf("~a = %d\n", ~a);

	printf("\n");
	return 0;
}
