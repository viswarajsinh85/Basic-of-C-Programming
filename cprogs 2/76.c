#include <stdio.h>
#include <string.h>
int main()
{
char str1[]="HELLO WORLD";
char str2[10];
int i=0;
while(str1[i]!='\0')
{
if(str1[i]!=' ')
{
str1[i]+=32;
}
i++;
}
printf("without function = %s\n",str1 );
printf("with function = %s\n",strlwr(str1) );
return 0;
}
