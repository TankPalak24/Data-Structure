#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
struct NODE *LAST = NULL;
void first(int x)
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
        FIRST = newnode;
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
    // never becomes null bcz last->link never becomes null bcz its
    // link always handles first

    // if we can not write seperately printf statment it eturns false
    // bcz save is always in first ,so can not direct check while condition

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
    first(4);
    first(3);
    first(2);
    first(1);
    display();
}