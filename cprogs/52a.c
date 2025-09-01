//reverse num using printf function:
#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n,rev=0;
    printf("enter the num:");
    scanf("%d",&n);
    printf("the rev no:");
    while (n>0)
    {
        
        rev=n%10;
        printf("%d",rev);
        n=n/10;
        
    }  
    
   
    return 0;
}
