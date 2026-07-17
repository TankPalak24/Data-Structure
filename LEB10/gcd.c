#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};

struct NODE *FIRST = NULL;
void first(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST;
    FIRST = newnode;
}
void newenter(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST;
    FIRST = newnode;

    struct NODE *SAVE = FIRST;
    if (FIRST == NULL)
    {
        printf("empty link");
        return;
    }
    while (SAVE != NULL && SAVE->LINK != NULL)
    {
        newnode->LINK = SAVE->LINK;
        SAVE->LINK = newnode;
        SAVE = SAVE->LINK->LINK;
    }
}
void display()
{
    struct NODE *SAVE = FIRST;

    if (FIRST == NULL)
    {
        printf("empty");
    }
    while (SAVE != NULL)

    {

        printf("%d ", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}
int main()
{
    first(4);
    first(5);
    first(6);
    first(7);
    first(8);
    newenter(1);
    display();
}
