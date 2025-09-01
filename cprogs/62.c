#include <stdio.h>
int main()
{
    int i, n, arr[10], sum = 0;
    float avg;
    printf("Enter the number of elements: ");
    scanf(" %d ", &n);
    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
    {
        scanf(" %d ", &arr[i]);
    }
    for (i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    avg = sum / n;
    printf("The sum of the elements is: %d ", sum);
    printf("The average of the elements is: %.2f ", avg);
    return 0;
}