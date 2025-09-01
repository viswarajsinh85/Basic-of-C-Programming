#include<stdio.h>
int add(int,int);
int sub(int,int);
int mul(int,int);
int div(int,int);
int main()
{
int a,b;
char ch;
printf("Enter the First value: ");
scanf("%d",&a);
printf("Enter the Second value: ");
scanf("%d",&b);
printf("Choose Operation(b/w:+,-,*,/) : ");
scanf(" %c",&ch);
if(ch=='+')
add(a,b);
else if(ch=='-')
sub(a,b);
else if(ch=='*')
mul(a,b);
else if(ch=='/')
div(a,b);
}
int add(int a,int b)
{
int add;
add = a+b;
printf("Sum : %d",add);
}
int sub(int a,int b)
{
int sub;
sub = a-b;
printf("Substract :%d",sub);
}
int mul(int a,int b)
{
int mul;
mul = a*b;
printf("Multification : %d",mul);
}
int div(int a,int b)
{
int div;
div = a/b;
printf("Divition : %d",div);
}