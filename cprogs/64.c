#include <stdio.h>
int main()
{
int arr[100], i, n, max = -99999;
printf("Enter the size of an array: ");
scanf("%d", &n);
printf("Enter the elements of the array: ");
for (i = 0; i < n; i++)
{
scanf("%d", &arr[i]);
if (arr[i] % 2 != 0 && arr[i] > max)
{
max = arr[i];
}
}
if (max == -99999)
{
printf("No odd number found in the array.");
}
else
{
printf("The largest odd number in the array is %d.", max);
}
return 0;
}
