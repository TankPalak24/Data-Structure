#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};
struct NODE *FIRST = NULL;
void cpy1(int x)
{
    struct NODE *SAVE = FIRST;
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST;
    FIRST = newnode;
    
    

    struct NODE *TEMP1;
    TEMP1 = SAVE->LINK;
    SAVE->LINK = SAVE;
    SAVE = TEMP1;
    printf("%d", TEMP1);
    
}
void display()
{
    if (FIRST == NULL)
    {
        printf("list is empty");
    }
    struct NODE *SAVE = FIRST;

    while (SAVE != NULL)
    {
        printf("%d", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}

int main()
{
    cpy1(4);
    cpy1(3);
    cpy1(2);
    cpy1(1);
    
    display();
}