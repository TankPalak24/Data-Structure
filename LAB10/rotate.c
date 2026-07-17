#include <stdio.h>
#include <stdlib.h>

struct node
{
    int INFO;
    struct node *LINK;
};

void disp1(int x)
{
    struct NODE *FIRST = NULL;
   struct NODE   *temp, *new;
    struct NODE *pre = NULL;
    struct NODE *first, *second;
    

    printf("Enter number of nodes: ");
    scanf("%d", &x);

    for(int i = 1; i <= x; i++)
    {
        INT TEMP;
       struct NODE * newnode = (struct NODE *)malloc(sizeof(struct NODE));
        printf("Enter data: ");
        scanf("%d", &newnode->INFO);
        newnode->LINK = NULL;

        if(FIRST == NULL)
        {
            FIRST = TEMP;
            TEMP =newnode;
        }
        else
        {
            TEMP->LINK = newnode;
            TEMP = newnode;
        }
    }

    TEMP = FIRST;

    while(TEMP != NULL && TEMP->LINK != NULL)
    {
        first = TEMP;
        second = TEMP->LINK;

        first->LINK = second->LINK;
        second->LINK = first;

        if(prev == NULL)
            head = second;
        else
            prev->next = second;

        prev = first;
        temp = first->next;
    }


    printf("After Swapping:\n");
    temp = head;
    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}