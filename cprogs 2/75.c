#include <stdio.h>
#include <string.h>
int main()
{
char str1[20]="hello";
char str2[20]="world";
int i=0;
int j=strlen(str1);
while(str2[i]!='\0')
{
str1[j]=str2[i];
i++;
j++;
}
printf("without function = %s\n",str1 );
return 0;
}
