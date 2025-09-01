#include <stdio.h>

int main() {
  char str[] = "Hello World!";
  int len = 0;
  char *ptr = str;
  while (*ptr != '\0') {
    len++;
    ptr++;
  }
  printf("The length of the string is %d\n", len);
  return 0;
}