#include<stdio.h>

int main()
{
    int n;
    int c;
    
    printf("enter the number of table is:",n);
    scanf("%d",&n);
    for( c = 1; c <=10 ; c++)
    {
        printf("\n%d*%d=%d",n,c,n*c);
    }
    
    
    return 0;
}
