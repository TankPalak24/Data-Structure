#include <stdio.h>
int main()
{
    int start;
    printf("enter n1= ");
    scanf("%d", &start);
    int end;
    printf("enter n2= ");
    scanf("%d", &end);
    int flag ;
    for (int i = start; i <= end; i++)
    {
        flag = 1;
        for (int j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
        {
            printf("%d\n", i);
        }
    }
}