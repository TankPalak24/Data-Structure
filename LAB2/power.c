#include <stdio.h>
int main()
{
    int base;
    printf("enter base= ");
    scanf("%d", &base);
    int power;
    printf("enter power= ");
    scanf("%d", &power);
    int p = 1;
    for(int i=1;i<=power;i++)
    {
        p=p*base;

    }
    printf("%d",p);
}