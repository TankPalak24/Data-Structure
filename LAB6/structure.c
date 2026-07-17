#include <stdio.h>
struct student
{
    int rollno;
    char name[100];
    char branch[100];
    char batchnum[100];
};
int main()
{
    struct student *student1, s1; //*one member s1 is another
    student1 = &s1;               // address of s1 which stores in one member
    printf("enter student 1 rollno= ");
    scanf("%d", &student1->rollno);
    printf("enter student 1 name= ");
    scanf("%s", student1->name);
    printf("enter student 1 branch= ");
    scanf("%s", student1->branch);
    printf("enter student 1 batchnum= ");
    scanf("%s", student1->batchnum);

    struct student *student2, s2;
    student2 = &s2;
    printf("enter student 2 rollno= ");
    scanf("%d", &student2->rollno);
    printf("enter student 2 name= ");
    scanf("%s", student2->name);
    printf("enter student 2 branch= ");
    scanf("%s", student2->branch);
    printf("enter student 2 batchnum= ");
    scanf("%s", student2->batchnum);

    printf("display student 1 data");
    printf("%d\n", student1->rollno);
    printf("%s\n", student1->name);
    printf("%s\n", student1->branch);
    printf("%s\n", student1->batchnum);

    printf("display student 2 data");
    printf("%d\n", student2->rollno);
    printf("%s\n", student2->name);
    printf("%s\n", student2->branch);
    printf("%s\n", student2->batchnum);
}
