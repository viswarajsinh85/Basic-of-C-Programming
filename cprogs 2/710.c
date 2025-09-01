#include <stdio.h>
int main()
{
 char str[20];
 printf("Enter a string: ");
 scanf(" %[^\n]", str);
 int cahr_count = 0;
 int word_Count = 1;
 int i = 0;
 while (str[i] != '\0')
 {
 if (str[i] != ' ')
 {
 cahr_count++;
 if (str[i - 1] == ' ')
 {
 word_Count++;
 }
 }
 i++;
 }
 printf("Total characters: %d\n", cahr_count);
 printf("Total words: %d", word_Count);
 return 0;
}