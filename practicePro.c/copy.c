#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST1 = NULL;
struct NODE *FIRST2 = NULL;
void insert(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST1;
    FIRST1 = newnode;
}

void spy()
{
    if (FIRST1 == NULL)
    {
        FIRST2 = NULL;
        return;
    }
    struct NODE *SAVE1 = FIRST1;

    while (SAVE1->LINK != NULL)
    {
        struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));

        newnode->INFO = SAVE1->INFO;
        newnode->LINK = NULL;
        // firt node created

        if (FIRST2 == NULL)
        {
            FIRST2 = newnode;
            return; // bcz if first2 is null then it
            // can not contains previous node address
        }
        else
        {

            FIRST2->LINK = SAVE1->LINK;
        }
        SAVE1 = SAVE1->LINK;
    }
}
void display()
{
    struct NODE *SAVE1 = FIRST1;
    if (FIRST1 == NULL)
    {
        printf("link is empty");
        return;
    }
    while (SAVE1 != NULL)

    {
        printf("%d", SAVE1->INFO);
        SAVE1 = SAVE1->LINK;
    }
    if (SAVE1->LINK != NULL)
    {
    }
}
int main()
{
    insert(4);
    insert(3);
    insert(2);
    insert(1);
    display();
    printf("\n")

    spy();
    display();
}