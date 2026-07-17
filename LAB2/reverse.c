#include <stdio.h>
int main()
{
    int n;
    printf("enter n= ");

    scanf("%d", &n);
    int rem;

    while (n != 0)
    {
        rem = n % 10;
        printf("%d", rem);
        n = n / 10;
    }
}