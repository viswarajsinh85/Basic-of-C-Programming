#include<stdio.h>
int main(int argc, char const *argv[])
{
    float c,f;
    printf("enter the value to convert the Celsius to Fahrenheit:");
    scanf("%f",&c);
    f=(c*1.8)+32.5;
    printf("the value in Fahrenheit:%f",f);
    return 0;
}
