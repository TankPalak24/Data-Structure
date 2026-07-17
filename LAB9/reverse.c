#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
void create(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST;
    FIRST = newnode;
}

void rev1()
{

    struct NODE *PREV = NULL;
    struct NODE *SAVE = FIRST;
    struct NODE *NEXT = NULL;

    if (SAVE == NULL)
    {
        printf("link is empty");
    }
    while (SAVE != NULL)
    {
        //SAVE->LINK=FIRST;
       // FIRST=SAVE;
       // SAVE=SAVE->LINK;
       NEXT=SAVE->LINK;
       SAVE->LINK=PREV;
       PREV=SAVE;
       SAVE=NEXT;
    }
    FIRST=PREV;
    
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
    create(4);
    create(3);
    create(2);
    create(1);
    display();
    printf("\n");
    rev1();
    printf("\n");

    display();
    printf("\n");
}
