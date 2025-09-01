#include <stdio.h>

void change_reference(int *value) {
  *value = *value * 2;
}

int main() {
  int number = 10;
  change_reference(&number);
  printf("The value of number is %d\n", number);
  return 0;
}