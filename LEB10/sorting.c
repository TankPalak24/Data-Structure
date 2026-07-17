#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};

struct NODE *FIRST=NULL;
void first(int x)
{
    struct NODE *newnode = (struct NODE *)malloc(sizeof(struct NODE));
    newnode->INFO = x;
    newnode->LINK = FIRST;
    FIRST = newnode;
}


void sort()
{
    struct NODE *SAVE = FIRST;
struct NODE *SAVE2=NULL;
    if (FIRST == NULL)
    {
        printf("list is empty");
        return;
    }

        for (SAVE = FIRST; SAVE->LINK != NULL; SAVE = SAVE->LINK)
        {
            for (SAVE2 = SAVE->LINK; SAVE2 != NULL; SAVE2 = SAVE2->LINK)
                if (SAVE->INFO > SAVE2->INFO)
                {
                    int temp = SAVE->INFO;
                    SAVE->INFO = SAVE2->INFO;
                    SAVE2->INFO = temp;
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

        printf("%d ", SAVE->INFO);
        SAVE = SAVE->LINK;
    }
}

int main()
{
first(23);
first(123);
first(2303);
first(2563);
first(2);
sort();
printf("\n");
display();



}
