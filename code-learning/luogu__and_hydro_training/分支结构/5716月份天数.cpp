#include <stdio.h>
int main()
{
    int year, month;
    scanf("%d %d", &year, &month);
    int count[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2)
    {
        if (year % 100 == 0 && (year / 100) % 4 == 0)
        {
            printf("29");
        }
        else if (year % 100 != 0 && year % 4 == 0)
        {
            printf("29");
        }
        else
        {
            printf("%d", count[month-1]);
        }
    }else{
    printf("%d", count[month-1]);
    }
    return 0;
}