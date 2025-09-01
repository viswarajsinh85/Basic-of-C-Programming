#include<stdio.h>
int main(int argc, char const *argv[])
{
    //number swap by 3 variables
    int a,b;
    printf("enter number a:");
    scanf("%d",&a);   
    printf("enter number b:");
    scanf("%d",&b);  
    int c=a;
    a=b;
    b=c;
    printf("the value a is %d and the value b is %d",a,b);

    return 0;
}
