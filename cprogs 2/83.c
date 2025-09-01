#include<stdio.h>
#include <string.h>
void sort(char[]);
int main()
{
 char d[10];
 printf("Enter The String: ");
 gets(d);
 sort(d);
 return 0;
}
void sort(char d[])
{
 int i, j;
 char temp;
 for (i = 0; d[i] != '\0'; i++)
 {
 for (j = i + 1; d[j] != '\0'; j++)
 {
 if (d[i] > d[j])
 {
 temp = d[i];
 d[i] = d[j];
 d[j] = temp;
 }
 }
 }
 printf("Sorted String: %s\n", d);
}