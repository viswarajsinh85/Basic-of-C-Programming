//prime number 
#include<stdio.h>
void main()
{
    int n;
    printf("enter the num :");
    scanf("%d",&n);
    
   
     if (n%2!=0)
    {
        if(n==1){
            printf("the num %d is unique number",n);
        }

        else{
        printf(" the num %d is prime number",n);
    }
    }
    else
    {
        printf("the num %d is not prime",n);
    }
    
}
