#include<stdio.h>
max(int,int,int);
int main()
{
int a,b,c;
printf("Enter three numbers : ");
scanf("%d%d%d",&a,&b,&c);
max(a,b,c);
}
max(a,b,c)
{
(a>b)?printf("A is big"):(b>c)?printf("B is big"):printf("C is big");
}