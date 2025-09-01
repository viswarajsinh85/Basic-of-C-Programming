#include <stdio.h>
#include <string.h>
int main()
{
char str[] = "hello";
int n = strlen(str);
int i, j;
char temp;
for(i=0; i<n; i++)
{
for(j=i+1; j<n; j++)
{
if(str[i] > str[j])
{
temp = str[i];
str[i] = str[j];
str[j] = temp;
}
}
}
printf("String elements in ascending order: ");
for(i=0; i<n; i++)
{
printf("%c", str[i]);
}
return 0;
}