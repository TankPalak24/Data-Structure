#include<stdio.h>
int main()
{
    int year;
    printf("enter year= ");
    scanf("%d",&year);

    if((year%400==0 && year%100!=0)||(year%4==0))
    {
        printf("year is leapyear");

    }
    else
    {
        printf("year is not leapyear");

    }
    return 0;
}