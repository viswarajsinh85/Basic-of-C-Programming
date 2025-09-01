#include<stdio.h>
int main()
{
    int n,m,sum=0;
    printf("enter the num:");
    scanf("%d",&n);
    while (n>0)
    {
        m=n%10;
        sum=sum+m;
        n=n/10;
    }
    printf("the sum of digits:%d",sum);
    return 0;
}
