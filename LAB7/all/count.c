#include <stdio.h>
#include <stdlib.h>
struct NODE
{
    int INFO;
    struct NODE *LINK;
};

struct NODE *FIRST;
int countnode()
{
    int count=0;   //use like this [local count] not [global count]
    if (FIRST == NULL)
    {
        count = 0;
        return (count);
    }
    struct NODE *SAVE = FIRST;
    while (SAVE != NULL)
    {
        SAVE = SAVE->LINK;
        count = count + 1;
    }
    return (count);
}
