#include<stdio.h>

int main()
{
    int numberofdays, years, months, days;

    printf("Enter number of days: ");
    scanf("%d", &numberofdays);

    years = numberofdays / 365;

    months = (numberofdays - years *365) / 30;

    days = (numberofdays - years * 365 - months*30);

    
    printf("Years = %d", years);
    printf("\nMonths = %d", months);
    printf("\nDays = %d", days);

    return 0;
}