#include<stdio.h>
void main()
{
    int n,sum=0;
    printf("enter upper no:");
    scanf("%d",&n);
    for (int i = 1; i <= n; i=i+2)
    {
        sum=sum+i;
    }
    printf("the sum :%d",sum);
}