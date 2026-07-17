#include<stdio.h>
#include<stdlib.h>
struct NODE
{
    int INFO;
    struct NODE * LINK;
};
struct NODE * FIRST=NULL;
void last(int x)
{
    struct NODE * newnode=(struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO=x;
    newnode->LINK=NULL;
    struct NODE * SAVE=FIRST;
    while (SAVE->LINK!=NULL) //SAVE!=NULL ??
    {
        SAVE=SAVE->LINK;
    }
    SAVE->LINK=newnode;
    


}
