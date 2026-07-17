#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};

struct NODE *FIRST = NULL;

struct NODE *LAST;
void first(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    

    if (FIRST == NULL)
    {
        newnode->LINK = newnode;
        newnode = FIRST;
        newnode = LAST;
    }
    FIRST->LINK=newnode;
    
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
    first(5);
    first(4);
    first(3);
    first(2);
    first(1);
    insert()
        display();
}
