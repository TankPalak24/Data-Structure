#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};

struct NODE *FIRST1 = NULL;
struct NODE *FIRST2 = NULL;
void firstnode(int x)
{

    struct NODE *new1 = (struct NODE *)malloc(sizeof(struct NODE));
    new1->INFO = x;
    new1->LINK = FIRST1;
    FIRST1 = new1;
}

void secnode(int x)
{

    struct NODE *new1 = (struct NODE *)malloc(sizeof(struct NODE));
    new1->INFO = x;
    new1->LINK = FIRST2;
    FIRST2 = new1;
}
void display(struct NODE *FIRST)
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
void comare()
{
    struct NODE *SAVE1 = FIRST1;
    struct NODE *SAVE2 = FIRST2;

    int issame = 0;
    while (SAVE1 != NULL && SAVE2 != NULL)
    {
        if (SAVE1->INFO != SAVE2->INFO)
        {
            issame = 1;
            break;
        }
        SAVE1 = SAVE1->LINK;
        SAVE2 = SAVE2->LINK;
    }
    if (SAVE1== NULL && SAVE2== NULL && issame == 0)
    {
        printf("link is same\n");
    }
    else
    {
        printf("not same\n");
    }
}
void main()
{
    firstnode(9);
    firstnode(8);
    firstnode(7);
    firstnode(6);

    secnode(9);
    secnode(8);
    secnode(7);
    secnode(6);
    comare();

    display(FIRST1);
    display(FIRST2);
}
