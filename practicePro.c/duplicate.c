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
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));


struct NODE *SAVE = FIRST;
struct NODE *TEMP;

while (SAVE != NULL && SAVE->LINK != NULL)
{

    if (SAVE->INFO == SAVE->LINK->INFO)
    {
        TEMP = SAVE->LINK;
        SAVE->LINK = SAVE->LINK->LINK;
        free(TEMP);
    }
}
SAVE = SAVE->LINK;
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
    insert(3);
    insert(2);
    insert(1);
    
    display();
}
