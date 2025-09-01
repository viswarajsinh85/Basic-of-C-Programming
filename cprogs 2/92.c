#include <stdio.h>

int main() {
  int a = 10;
  int *ptr = &a;

  printf("The value of a is %d\n", a);
  printf("The address of a is %p\n", ptr);

  *ptr = 20;

  printf("The value of a is now %d\n", a);

  return 0;
}