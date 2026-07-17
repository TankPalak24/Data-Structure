#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;

void insert(int x)
{
    struct NODE *SAVE = FIRST;

    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = NULL;

    if (FIRST == NULL)
    {
        FIRST = newnode; ///
        return;
    }

    while (SAVE->LINK != NULL)
    {
        SAVE = SAVE->LINK;
    }
    SAVE->LINK = newnode;
}

void display()
{
    struct NODE *SAVE = FIRST;

    if (FIRST == NULL)
    {
        printf("link is empty");
    }
    while (SAVE != NULL)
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
