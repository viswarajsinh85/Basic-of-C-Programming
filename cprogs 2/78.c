#include <stdio.h>
#include <string.h>
int main()
{
char str1[]="abcddcba";
char str2[20];
strcpy(str2,strrev(str1));
if(strcmp(str2,str1)==0)
{
printf("palindrome");
}
else{
printf("not palindrome");
}
return 0;
}
