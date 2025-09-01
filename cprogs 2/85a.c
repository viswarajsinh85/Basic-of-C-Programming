#include<stdio.h>
int factorial(int);
int main()
{
int n,f;
printf("Enter The number: ");
scanf("%d",&n);
f = factorial(n);
printf("factorial is %d",f);
}
int factorial(int n)
{
if(n!=0)
{
return n*factorial(n-1);
}
else
{
return 1;
}
}
