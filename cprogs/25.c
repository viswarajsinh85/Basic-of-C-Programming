#include<stdio.h>
int main(int argc, char const *argv[])
{
    float p,r,n,i;
    printf("enter the value of p:");
    scanf("%f",&p);
    printf("enter the value of r:");
    scanf("%f",&r);
    printf("enter the value of n:");
    scanf("%f",&n);
    i=(p*r*n)/100;
    printf("the value of intrest rate:%f",i);
    return 0;
}
