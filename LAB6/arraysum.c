#include <stdio.h>
int main()
{
    int size;
    printf("enter size= ");
    scanf("%d", &size);
    int arr[size];
    int *p = arr;
    for (int i = 0; i < size; i++)
    {
        printf("enter element= ");
        scanf("%d", (p + i));
    }
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum = sum + *(p+i);
    }
    printf("sum = %d", sum);
}