#include <stdio.h>
int main()
{
    int n;
    printf("enter n= ");
    scanf("%d", &n);
    int original = n;
    int rev = 0;
    int rem;

    while (n > 0)
    {

        rem = n % 10;
        rev = rem * rem * rem + rev;
        n = n / 10;
    }
    if (original == rev)
    {
        printf("number is armstrong");
    }
    else
    {
        printf("number is not armstrong");
    }
}