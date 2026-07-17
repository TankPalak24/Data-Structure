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
    printf("removing duplicate element\n");
    for (int i = 0; i < size; i++)
    {
        int duplicate = 0;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate)
        {
            printf("%d\n", arr[i]);
        }
    }
    return 0;
}