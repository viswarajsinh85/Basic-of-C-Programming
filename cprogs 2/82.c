#include<stdio.h>
#include<string.h>
void line(char,int);
int main()
{
int n;
char d;
printf("Enter the Character:");
scanf("%c",&d);
printf("Enter number: ");
scanf("%d",&n);
line(d,n);
return 0;
}
void line(char d, int n)
{
int i;
for(i=0;i<n;i++)
{
printf("%c",d);
}
}
