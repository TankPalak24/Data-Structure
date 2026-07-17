#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
struct NODE *LAST = NULL;
void last(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    if (FIRST == NULL)
    {
        newnode->LINK = newnode;
        FIRST = LAST = newnode;
    }
    else
    {
        newnode->LINK = FIRST;
        LAST->LINK = newnode;
        LAST = newnode;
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

    while (SAVE != FIRST)
    {
        printf("%d", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}
int main()
{
    last(4);
    last(3);
    last(2);
    last(1);
    display();
}
