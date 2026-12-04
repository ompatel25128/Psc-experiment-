/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>
#include <string.h>

union details
{
    char dob[15];
    int age;
};

struct person
{
    char name[30];
    int year;
    union details d;
};

int main()
{
    struct person p[10];
    int i, day, month, age;
    char date[15];

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", p[i].name);

        printf("Enter date of birth (DD MM YYYY): ");
        scanf("%d %d %d", &day, &month, &p[i].year);

        age = 2026 - p[i].year;

        if(age <= 18)
        {
            sprintf(date, "%02d-%02d-%04d",
                    day, month, p[i].year);
            strcpy(p[i].d.dob, date);
        }
        else
        {
            p[i].d.age = age;
        }
    }

    printf("\nPerson Details:\n");

    for(i = 0; i < 10; i++)
    {
        printf("\nName = %s", p[i].name);

        age = 2026 - p[i].year;

        if(age <= 18)
        {
            printf("\nDate of Birth = %s", p[i].d.dob);
        }
        else if(age > 60)
        {
            printf("\nOld Person");
        }
        else
        {
            printf("\nAge = %d years", p[i].d.age);
        }
    }

    return 0;
}
