#include <stdio.h>
int main()
{
    int n, i, j;
    printf("Enter the skip point number: ");
    scanf(" %d ", &n);
    printf("How many total no. of tables you want? ");
    scanf(" %d ", &i);
    for (j = 1; j <= i; j++)
    {
        if (j == n)
        {
            continue;
        }
        for (i = 1; i <= 10; i++)
        {
            printf(" %d * %d = %d  ", j, i, j * i);
        }
        printf("\n");
    }
    return 0;
}