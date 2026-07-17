#include <stdio.h>
#include <stdlib.h>

struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;

void sortnode(int x)
{
    struct NODE *SAVE; 
    int  i;

    for (i = 0; i < x; i++)
    {
        struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
        printf("Enter data: ");
        scanf("%d", &newnode->INFO);
        newnode->LINK = NULL;

        if (FIRST == NULL)
        {
            FIRST = newnode;
            SAVE = newnode;
        }
        else
        {
            SAVE->LINK = newnode;
            SAVE = newnode;
        }
    }
}
void sorting()
{
    struct NODE *p, *q;
    int t;
    for (p = FIRST; p != NULL; p = p->LINK)
    {
        for (q = p->LINK; q != NULL; q = q->LINK)
        {
            if (p->LINK > q->LINK)
            {
                t = p->INFO;
                p->INFO = q->INFO;
                q->INFO = t;
            }
        }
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

        printf("%d", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}

int main()
{
    sortnode(10);
    sortnode(55);
    sortnode(3);
    sortnode(34);
    sortnode(345);
    sortnode(98);
    sorting();
    display();
}