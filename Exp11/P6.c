/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

struct student
{
    char name[30];
    int id;
    float per;
};

int main()
{
    struct student s[100], *p;
    int n, i, max = 0;

    p = s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter name, ID and percentage: ");
        scanf("%s %d %f",
              (p+i)->name, &(p+i)->id, &(p+i)->per);
    }

    for(i = 1; i < n; i++)
    {
        if((p+i)->per > (p+max)->per)
        {
            max = i;
        }
    }

    printf("\nStudent with highest percentage:\n");
    printf("Name = %s\n", (p+max)->name);
    printf("ID = %d\n", (p+max)->id);
    printf("Percentage = %.2f\n", (p+max)->per);

    return 0;
}
