#include<stdio.h>
int d(int);
int main()
{
int n;
printf("Enter the Number: ");
scanf("%d",&n);
d(n);
}
int d(n)
{
(n%2==0)?printf("Number is Even"):printf("Number is odd");
}