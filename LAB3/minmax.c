#include <stdio.h>
int main()
{
    int size;
    printf("enter size= ");
    scanf("%d", &size);
    int arr[size];
    int maxpos = 0;
    int minpos = 0;
    for (int i = 0; i < size; i++)
    {
        printf("enter element= ");
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < size; i++)
    {

        printf("%d\n", arr[i]);
    }

    int max = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxpos = i;
        }
    }

    int min = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
            minpos = i;
        }
    }
    printf("max value = %d\n ", max);
    printf("min value = %d \n", min);
    printf("max value position = %d \n", maxpos);
    printf("min value position = %d \n", minpos);
}