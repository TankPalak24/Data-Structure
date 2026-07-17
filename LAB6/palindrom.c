#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
   
    char *str=(char *)malloc(sizeof(char)*100);
    char *strev=(char *)malloc(sizeof(char)*100);
    printf("enter string= ");
    scanf("%s",str);
    if(str==NULL || strev==NULL)
    {
        printf("output is failed");
        return 0;
    }
    strcpy(strev,str);
    strrev(strev);

    if(strcmp(strev,str)==0)
    {
        printf("string is palindrom");
    }
    else
    {
        printf("string is not palindrom");
    }
    
}