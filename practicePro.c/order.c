#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
void ordered(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;

    while (FIRST == NULL || newnode->INFO <= FIRST->INFO)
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
void display()
{
    struct NODE *SAVE = FIRST;

    if (FIRST == NULL)
    {
        printf("link is empty");
        return;
    }
    while (SAVE != NULL)
    {
        printf("%d", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}
int main()
{
    ordered(4);
    ordered(3);
    ordered(2);
    ordered(1);
    display();
}
