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
    int dltele;
    printf("enter dlt= ");
    scanf("%d", &dltele);
    // n++;
    int temp;
    for (int i = 0; i < n; i++)
    {

        if (arr[i] == dltele)
        {
          
            temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;
        }
    }
     
    n--;
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }
}