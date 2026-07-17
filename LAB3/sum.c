#include<stdio.h>
int main()
{
     int n;
    printf("enter n= ");
    scanf("%d", &n);
    int arr[n];
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        printf("enter elements= ");
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum=sum+arr[i];
        
    }
    printf("%d",sum);
    return 0;
}