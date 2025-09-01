#include<stdio.h>
int main(int argc, char const *argv[])
{
    //number swap by two variables
    int a,b;
    printf("enter number a:");
    scanf("%d",&a);   
    printf("enter number b:");
    scanf("%d",&b);  
    
    a=a+b;
    b=a-b;
    a=a-b;
    
    printf("the value a is %d and the value b is %d",a,b);

    return 0;
}
