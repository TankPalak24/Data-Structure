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
    int m;
    printf("enter m= ");
    scanf("%d", &m);
    int n;
    printf("enter n= ");
    scanf("%d", &n);
    int index = -1;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == m)
        {
            arr[i] = n;
            index = i;
        }
    }
    printf("index = %d ",index);

    for (int i = 0; i < size; i++)
    {
        printf("%d\n", arr[i]);
    }
}