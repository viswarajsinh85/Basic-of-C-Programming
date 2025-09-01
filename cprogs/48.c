//4.8 Write a program to check case of an entered character like following:

#include <stdio.h>

int main()
{
    char ch;

    /* Input character from user */
    printf("Enter any character: ");
    scanf("%c", &ch);


    if(ch >= 'A' && ch <= 'Z')
    {
        printf("'%c' is uppercase alphabet.", ch);
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        printf("'%c' is lowercase alphabet.", ch);
    }
    else if(ch >= '1' && ch <= '9')
    {
        printf("'%c' is digit.", ch);
    }
    else{
        printf("'%c' is not alphabate.", ch);
    }
    return 0;
}