#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int info;
    struct Node *link;
};

struct Node *FIRST = NULL;

// Insert at Front
void insertFront()
{
    struct Node *NEW;

    NEW = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d", &NEW->info);

    NEW->link = FIRST;
    FIRST = NEW;

    printf("Node inserted at front.\n");
}

// Insert at End
void insertEnd()
{
    struct Node *NEW, *SAVE;

    NEW = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d", &NEW->info);

    NEW->link = NULL;

    if (FIRST == NULL)
    {
        FIRST = NEW;
    }
    else
    {
        SAVE = FIRST;

        while (SAVE->link != NULL)
        {
            SAVE = SAVE->link;
        }

        SAVE->link = NEW;
    }

    printf("Node inserted at end.\n");
}

// Delete First
void deleteFirst()
{
    struct Node *TEMP;

    if (FIRST == NULL)
    {
        printf("Linked List is Empty.\n");
        return;
    }

    TEMP = FIRST;
    FIRST = FIRST->link;

    printf("Deleted node = %d\n", TEMP->info);

    free(TEMP);
}

// Delete Last
void deleteLast()
{
    struct Node *SAVE, *PREV;

    if (FIRST == NULL)
    {
        printf("Linked List is Empty.\n");
        return;
    }

    if (FIRST->link == NULL)
    {
        printf("Deleted node = %d\n", FIRST->info);
        free(FIRST);
        FIRST = NULL;
        return;
    }

    SAVE = FIRST;

    while (SAVE->link != NULL)
    {
        PREV = SAVE;
        SAVE = SAVE->link;
    }

    PREV->link = NULL;

    printf("Deleted node = %d\n", SAVE->info);

    free(SAVE);
}

// Display
void display()
{
    struct Node *SAVE;

    if (FIRST == NULL)
    {
        printf("Linked List is Empty.\n");
        return;
    }

    SAVE = FIRST;

    printf("Linked List: ");

    while (SAVE != NULL)
    {
        printf("%d -> ", SAVE->info);
        SAVE = SAVE->link;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n----- MENU -----\n");
        printf("1. Insert at Front\n");
        printf("2. Display\n");
        printf("3. Delete First\n");
        printf("4. Insert at End\n");
        printf("5. Delete Last\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insertFront();
            break;

        case 2:
            display();
            break;

        case 3:
            deleteFirst();
            break;

        case 4:
            insertEnd();
            break;

        case 5:
            deleteLast();
            break;

        case 6:
            exit(0);

        default:
            printf("Invalid Choice.\n");
        }
    }

    return 0;
}