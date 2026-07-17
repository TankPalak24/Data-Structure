#include <stdio.h>
#include <stdlib.h>
int main()
{

    int *fp = (int *)malloc(sizeof(int) * 2);
    *fp = 2;
    printf("%d\n", *fp);
    free(fp);

    char *fp1 =(char *)malloc(sizeof(char)*100);
    *fp1='A';
    printf("%c\n",*fp1);
    free(fp1);

    float *fp2 =(float *)malloc(sizeof(float)*100);
    *fp2=3.4;
    printf("%f\n",*fp2);
    free(fp2);

    




}