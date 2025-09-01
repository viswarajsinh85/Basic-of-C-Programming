#include <stdio.h>
#include <stdlib.h>

int main()
{
    
    FILE *fp = fopen("myfile.txt", "w");

  
    fprintf(fp, "Hello World!");

   
    fclose(fp);

  
    fp = fopen("myfile.txt", "r");

  
    char buffer[100];
    fgets(buffer, 100, fp);

    printf("The contents of the file are: %s\n", buffer);

 
    fclose(fp);

    return 0;
}