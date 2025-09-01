#include<stdio.h>
void main()
{
    printf("%#x\n", 12);
    printf("%x\n", 12);
    printf("%05d\n", 10);
    printf("%+d\n", 10);
    printf("|%-5d|%-5d|\n", 1, 2);
    printf("%#010x\n", 12); 
}
