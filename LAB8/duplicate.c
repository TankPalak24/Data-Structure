#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
void dupli(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    struct NODE *SAVE = FIRST;
    while (SAVE != NULL && SAVE->LINK != NULL)
    {
        if (SAVE->INFO == SAVE->LINK->INFO)
        {
            struct NODE *TEMP = SAVE->LINK;
            SAVE->LINK = SAVE->LINK->LINK;
            free(TEMP);
        }
        else
        {
            SAVE = SAVE->LINK;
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
    while (SAVE->LINK != NULL)
    {
        printf("%d", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}
void main()
{
    dupli(2);
    dupli(2);

    dupli(6);

    dupli(7);

    dupli(9);

    dupli(10);
    display();
}
