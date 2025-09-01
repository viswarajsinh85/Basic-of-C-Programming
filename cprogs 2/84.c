#include<stdio.h>
int cube(int);
int main()
{
int n;
printf("Enter The Number: ");
scanf("%d",&n);
cube(n);
return 0;
}
int cube(int n)
{
int c= n*n*n;
printf("Cube : %d",c);
}
