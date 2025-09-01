#include<stdio.h>
factorial(int);
int main()
{
int n,f;
printf("Enter the Number: ");
scanf("%d",&n);
f = factorial(n);
printf("factorial is %d",f);
}
factorial(int n)
{
int i,fact=1;
for(i=1;i<=n;i++)
{
fact = fact * i;
}
return fact;
}