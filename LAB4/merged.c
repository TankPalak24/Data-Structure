#include <stdio.h>
int main()
{
    int n1;
    printf("enter n1= ");
    scanf("%d", &n1);
    int arr1[n1];
    for (int i = 0; i < n1; i++)
    {
        printf("enter element= ");
        scanf("%d", &arr1[i]);
    }
    printf("first array\n");
    for (int i = 0; i < n1; i++)
    {

        printf("%d\n", arr1[i]);
    }
    int n2;
    printf("enter n2= ");
    scanf("%d", &n2);
    int arr2[n2];
    for (int i = 0; i < n2; i++)
    {
        printf("enter element= ");
        scanf("%d", &arr2[i]);
    }
    printf("second array\n");
    for (int i = 0; i < n2; i++)
    {

        printf("%d\n", arr2[i]);
    }
    int merged[n1 + n2];
    for (int i = 0; i < n1; i++)
    {
        merged[i] = arr1[i];
    }
    for (int i = 0; i < n2; i++)
    {
        merged[i + n1] = arr2[i];
    }
    printf("merged array\n");
    for (int i = 0; i < n1 + n2; i++)
    {
        printf("%d\n", merged[i]);
    }
}