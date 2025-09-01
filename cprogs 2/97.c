#include <stdio.h>
#include <stdlib.h>

int main()
{
    
    char str1[100];

    
    printf("Enter a string: ");
    scanf(" %s ", str1);

    
    printf("The string is: %s\n", str1);


    char *str2;

    
    str2 = (char *)malloc(100 * sizeof(char));

    
    strcpy(str2, str1);

   
    printf("The string is: %s\n", str2);

    
    free(str2);

    return 0;
}