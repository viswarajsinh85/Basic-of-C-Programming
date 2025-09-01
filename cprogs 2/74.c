#include <stdio.h>
#include<string.h>
int main()
{
char str1[10]="hello";
char str2[10];
char str3[10];
int i=0;
while(str1[i]!='\0')
{
str2[i]=str1[i];
i++;
}
strcpy(str3,str1);
printf("using function = %s\nwithout using function = %s",str3,str2);
return 0;
}