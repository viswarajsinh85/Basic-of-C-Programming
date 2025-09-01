#include <stdio.h>
#include <string.h>
int main()
{
char str1[]="hello world";
char str2[20];
int n=strlen(str1);
int j=0;
for (int i = n-1; i >=0; --i)
{
str2[j]=str1[i];
j++;
}
printf("without function = %s\n",str2 );
printf("with function = %s",strrev(str1));
return 0;
}
