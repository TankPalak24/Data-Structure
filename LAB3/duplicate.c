#include <stdio.h>
int main()
{
    int size;

    printf("enter size= ");
    scanf("%d", &size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        printf("enter element= ");
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < size; i++)
    {

        printf("%d\n", arr[i]);
    }
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("array contains duplicate number");
            }
        }
    }
}