#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST;

void oderlist(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    if (FIRST == NULL)
    {
        newnode->LINK = NULL;
        FIRST = newnode;
        return;
    }
    if (newnode->INFO <= FIRST->INFO)
    {
        newnode->LINK = FIRST;
        FIRST = newnode;
        return;
    }
    struct NODE *SAVE = FIRST;
    while (SAVE->LINK != NULL && newnode->INFO >= SAVE->LINK->INFO)
    {

        SAVE = SAVE->LINK;
    }
    newnode->LINK = SAVE->LINK;
    SAVE->LINK = newnode;
}
