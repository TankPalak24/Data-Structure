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
    printf("before sorting\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", *(p + i));
    }
    int temp;
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (*(p + i) > *(p + j))
            {
                temp = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = temp;
            }
        }
    }
    printf("after sorting\n");
    for(int i=0;i<size;i++)
    {
        printf("%d\n",*(p+i));
    }
}