#include <stdio.h>
int main()
{
    int n;
    printf("enter size= ");
    scanf("%d", &n);

    int arr[n][n];
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j <= i; j++)
        {
            if (j == 0 || j == i) // printing 1
            {
                arr[i][j] = 1;
            }
            else
            {
                arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int space = 0; space < n - i - 1; space++) // for space
        {
            printf("  ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }
}