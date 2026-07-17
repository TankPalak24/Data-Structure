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
    int dlt;
    printf("enter dlt element ");
    scanf("%d", &dlt);
    int found = 0;
    for (int i = 0; i < size; i++)
    {

        if (arr[i] == dlt)
        {
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("element is not found in array\n");
    }
    else
    {
        for (int i = found; i < size-1; i++)
        {
            arr[i] = arr[i + 1];
        }
        size--;
    }
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", arr[i]);
    }
}