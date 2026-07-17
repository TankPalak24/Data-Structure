#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
// insert front
struct NODE *FIRST = NULL;
int first(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST;
    FIRST = newnode;
}
// dlt first
int dltfirst(int x)
{
    if (FIRST == NULL)
    {
        printf("empty");
        return;
    }
    struct NODE *SAVE = FIRST;
    if (SAVE->INFO == x)
    {
        FIRST = SAVE->LINK;
        free(SAVE);
        return;
    }
    // insert last
    int last(int x)
    {
        struct NODE * newnode = (struct NODE *)malloc(sizeof(struct NODE));
        
    }
}
