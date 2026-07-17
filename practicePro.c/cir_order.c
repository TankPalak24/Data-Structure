#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
struct NODE *LAST = NULL;
void insert(int x)
{
    struct NODE *SAVE = FIRST;
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    if (FIRST == NULL)
    {
        newnode = newnode->LINK;
        FIRST = LAST = newnode;
    }
    if (newnode->INFO <= FIRST->INFO)
    {
        newnode->LINK = FIRST;
        LAST->LINK = newnode;
        FIRST = newnode;
        return;
    }
    while (SAVE != LAST && newnode->INFO >= SAVE->LINK->INFO)
    {
        newnode->LINK = SAVE->LINK;
        SAVE->LINK = newnode;
        if (SAVE == LAST)
    {
        LAST = newnode;
    }
    }
    
}
void display()
{
    struct NODE *SAVE = FIRST;
    if (FIRST == NULL)
    {
        printf("link is empty");
        return;
    }
    printf("%d", SAVE->INFO);
    SAVE = SAVE->LINK;

    while (SAVE != LAST)
    {
        printf("%d", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}
int main()
{
    insert(4);
    insert(3);
    insert(2);
    insert(1);
    display();
}