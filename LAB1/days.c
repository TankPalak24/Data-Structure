#include <stdio.h>
int main()
{
    int days;
    printf("enter days= ");
    scanf("%d", &days);

    int year = days / 365;
    int remain = days % 365;
    int week = remain / 7;
    int day = remain % 7;
    printf("total days = %d  ", days);
    printf("\n");
    printf("years = %d ", year);
    printf("\n");

    printf("week = %d ", week);
    printf("\n");

    printf("day = %d ", day);
    printf("\n");

    return 0;
}
