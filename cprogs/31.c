#include<stdio.h>
int main(int argc, char const *argv[])
{
    
    int a,b,c,d;
    printf("enter the value of a,b,c,d:");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    printf("the value of a+b / c+d is: %d\n",a+b/c+d);
    printf("the value of (a+b)*(a-b) is: %d\n",(a+b)*(a-b));
    printf("the value of a+b/2 is: %d\n",a+b/2);
    printf("the value of (a+b )/ (c+d) is: %d\n",(a+b )/(c+d));
    printf("the value of a+b*a-b is :%d\n",a+b*a-b);
    printf("the value of (a+b)/2 is: %d\n",(a+b)/2);


    return 0;
}
