#include <stdio.h>
int main()
{
    int n;
    printf("enter n= ");
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++)
    {
        printf("enter element= ");
        scanf("%d", &arr[i]);
    }
    printf("normal array\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("sorted array\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }
    int newele;
    printf("enter new= ");
    scanf("%d", &newele);
    // n++;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > newele)
        {
            int temp = arr[i];
            arr[i] = newele;
            newele = temp;
        }
    }
    arr[n] = newele;
    n++;

    for (int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }
}