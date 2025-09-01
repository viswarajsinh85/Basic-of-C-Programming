#include <stdio.h>
#include <string.h>
int main()
{
int len=0;
char str[10]="hello";
int i=0;
while(str[i]!='\0')
{
len++;
i++;
}
printf("length with function = %d",strlen(str));
printf("length without function = %d",len);
return 0;
}
