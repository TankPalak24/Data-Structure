#include <stdio.h>
int main()
{
    int size;
    printf("enter size= ");
    scanf("%d", &size);
    int arr1[size][size];
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("enter element= ");
            scanf("%d", &arr1[i][j]);
        }
    }
    printf("array A\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d", arr1[i][j]);
        }
        printf("\n");
    }

    int arr2[size][size];
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("enter element= ");
            scanf("%d", &arr2[i][j]);
        }
    }
    printf("array B\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d", arr2[i][j]);
        }
printf("\n");
    }

    int arr3[size][size];
    for (int i = 0; i < size; i++)
    {
        for(int j=0;j<size;j++)
        {
            arr3[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    printf("array C\n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            printf("%d",arr3[i][j]);
        }
        printf("\n");
    }
}