#include <stdio.h>
#include<string.h>
int main()
{
    int n;
    printf("enter n= ");
    scanf("%d", &n);
    char arr[n][100];
    for (int i = 0; i < n; i++)
    {
        printf("enter name= ");
        scanf("%s", arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        char temp[100];
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(arr[i], arr[j] )> 0)
            {
                strcpy(temp, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], temp);
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%s\n", arr[i]);
    }
}