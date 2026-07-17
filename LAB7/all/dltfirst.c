#include<stdio.h>
#include<stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST;
void fdlt(int x)
{
    if(FIRST==NULL)
    {
        printf("empty");
        return;
    }
    struct NODE * SAVE=FIRST;
    struct NODE *PRED=NULL;
    if(SAVE->INFO==x)
    {
        FIRST=SAVE->LINK;
        free(SAVE);
        return;
    }

}
