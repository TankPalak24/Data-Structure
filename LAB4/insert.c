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
    int position;
    printf("enter new position= ");
    scanf("%d\n", &position);
    int new;
    printf("enter new element= ");
    scanf("%d\n", &new);
    for (int i = size; i >= position; i--) // bcz right side shifting
    {
        arr[i] = arr[i - 1];
    }
    arr[position - 1] = new; // bcz index==position-1   final destination
    size++;
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", arr[i]);
    }
}