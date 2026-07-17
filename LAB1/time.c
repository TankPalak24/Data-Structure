#include<stdio.h>
int main()
{
    int sec;
    printf("enter sec= ");
    scanf("%d",&sec);
    int hour=sec/3600;
    int minute=(sec%3600)/60;
    int second=sec%60;
    printf(" %d : %d : %d  ",hour,minute,second);
    return 0;
}