#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n,rev=0;
    printf("enter the num:");
    scanf("%d",&n);
    while (n>0)
    {
        rev=rev*10;
        rev+=n%10;
        n=n/10;
    }
    printf("the rev num is:%d",rev);
    return 0;
}
