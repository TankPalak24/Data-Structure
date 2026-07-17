#include <stdio.h>
int main()
{
    int n;
    printf("enter n= ");
    scanf("%d", &n);
    int original = n;

    int rem;
    int sum = 0;
    while (n > 0)
    {
        rem = n % 10;
        sum = sum + (rem * rem * rem);
        n = n / 10;
    }
    if (sum == original)
    {
        printf("number is armstrong");
    }
    else
    {
        printf("number is not armstrong");
    }
    return 0;
}