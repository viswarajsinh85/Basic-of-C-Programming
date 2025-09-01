#include <stdio.h>

int main() {
  FILE *fp = fopen("output.txt", "w");

  fputc('A', fp);


  fputs("Hello, world!", fp);

  
  char line[100];
  fgets(line, sizeof(line), stdin);

 
  printf("You entered: %s\n", line);


  fclose(fp);

  return 0;
}