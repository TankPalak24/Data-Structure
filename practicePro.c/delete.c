#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};

struct NODE *FIRST = NULL;
void dlt(int x)
{
    
    if (FIRST == NULL)
    {
        printf("list is empty");
        return;
    }
    struct NODE *SAVE = FIRST;
    struct NODE *PREV = NULL;
    if(SAVE->INFO == x)
    {
        FIRST=SAVE->LINK;
        free(SAVE);
        return;
    }
    while (SAVE != NULL && SAVE->INFO != x)
    {
        PREV = SAVE;
        SAVE = SAVE->LINK;
    }
    if (SAVE == NULL)
    {
        printf("not found");
        return;
    }
    PREV->LINK = SAVE->LINK;
    free(SAVE);
    return;
}
