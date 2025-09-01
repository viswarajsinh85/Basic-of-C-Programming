#include <stdio.h>
#define MAX_SIZE 100
int main()
{
int arr[MAX_SIZE];
int size, i, min;
printf("Enter size of the array: ");
scanf("%d", &size);
printf("Enter elements in array: ");
for(i=0; i<size; i++)
{
scanf("%d", &arr[i]);
}
min = arr[0];
for(i=1; i<size; i++)
{
if(arr[i] < min)
{
min = arr[i];
}
}
printf("Minimum element is present at location with value: %d\n", min);
return 0;
}
