/* 
 * Practice: denying a integer
 * Compile: $ gcc -Wall flag.c -o flag.x
 * Run: $ ./flag.x
 * */

#include <stdio.h>

int main(){
  int flag = -2;

  printf("flag: %d\t!flag: %d", flag, !flag);

  printf("\n");
  return 0;
}
