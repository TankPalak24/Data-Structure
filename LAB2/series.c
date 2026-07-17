#include <stdio.h>
int main()
{
    int n;
    printf("enter n= ");
    scanf("%d", &n);
    int sum = 0;
    int stepsum = 0;
    for (int i = 1; i <= n; i++)
    {
        stepsum = stepsum + i;
        sum = sum + stepsum;
    }
    printf("%d", sum);
}