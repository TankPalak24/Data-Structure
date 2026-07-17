#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n;
    printf("Enter number of words: ");
    scanf("%d", &n);

    char word[n][20];//create array

    for(int i = 0; i < n; i++)
    {
        printf("Enter word %d: ", i + 1);
        scanf("%s", word[i]);
    }

    srand(time(NULL));  //for big int number
    int r = rand() % n;

    printf("\nWord = %s\n", word[r]);

    char ana[20];
    printf("Enter anagram: ");
    scanf("%s", ana); //for check char freqency

    char a[20], b[20];
    strcpy(a, word[r]);   //copy 
    strcpy(b, ana);

    int len = strlen(a);

    
    for(int i = 0; i < len - 1; i++)
    {
        for(int j = i + 1; j < len; j++)
        {
            if(a[i] > a[j])  //sorting
            {
                char t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }

    
    for(int i = 0; i < len - 1; i++)
    {
        for(int j = i + 1; j < len; j++)
        {
            if(b[i] > b[j])
            {
                char t = b[i];
                b[i] = b[j];
                b[j] = t;
            }
        }
    }

    if(strcmp(a, b) == 0)  //last compare 
        printf("Anagram\n");
    else
        printf("Not Anagram\n");

    return 0;
}
