#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST;
void dlt(int x)
{

    if (FIRST == NULL)
    {
        printf("list is empty");
        return;
    }

    struct NODE *SAVE = FIRST;
    struct NODE *PRED;
    while (SAVE != NULL && SAVE->INFO != x) // save!=null ??
    {
        PRED = SAVE;
        SAVE = SAVE->LINK;
    }

    if (SAVE == NULL) // why we does'nt use save!=x 
    //                   if save==null exists then not not requried check save!=x 
    {

        printf("not found");
        return;
    }

    if (SAVE==FIRST)    
    {

        FIRST = FIRST->LINK;
        free(SAVE);
        return;
    }
    else
    {
        PRED->LINK = SAVE->LINK;
        free(SAVE);
        
    }
}
