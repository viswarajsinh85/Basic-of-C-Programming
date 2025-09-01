#include <stdio.h>
int main()
{
char str1[10]="hello";
int count=0;
int i=0;
while(str1[i]!='\0')
{
if (str1[i]=='a' ||
str1[i]=='e'||str1[i]=='i'||str1[i]=='o'||str1[i]=='u')
{
count++;
}
i++;
}
printf("number of vowels = %d",count);
return 0;
}
