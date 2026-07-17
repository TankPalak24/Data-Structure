#include<stdio.h>
#include<stdlib.h>
struct NODE
{
    int INFO;
    struct NODE * LINK;
};
int main()
{
struct NODE * FIRST;
struct NODE *newnode =(struct NODE *)malloc(sizeof(struct NODE));
printf("enter x= ");
scanf("%d",&FIRST->INFO);
FIRST->LINK=NULL;
printf(" DATA= %d ",FIRST->INFO);

}




