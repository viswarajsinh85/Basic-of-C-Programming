#include<stdio.h>
int main()
{
int a,b;
printf("Enter the value of A & B : ");
scanf("%d%d",&a,&b);
swap(a,b);
}
int swap(a,b)
{
int temp=0;
temp=a;
a=b;
b=temp;
printf("After Swapping\nThe Value of A: %d\nThe Value of B: %d",a,b);
} 
