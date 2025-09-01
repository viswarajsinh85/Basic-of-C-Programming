#include <stdio.h>
#include <string.h>
int main()
{
 char str[10];
 printf("Enter string:");
 scanf("%[^\n]",str);
 for(int i=0;i<strlen(str)-1;i++)
 {
 for (int j = i+1; j < strlen(str);j++)
 {
 if(str[j] == ' ')
 {
 continue;
 }
 else if(str[i]>str[j])
 {
 char temp = str[i];
 str[i] = str[j];
 str[j]=temp; 
 }
 }
 }
 printf("sorted string is:%s",str);
 return 0;
}