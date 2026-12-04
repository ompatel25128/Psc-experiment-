/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
 #include <stdio.h>

struct student
{
    int id;
    char name[30];
    int m1, m2, m3, total;
};

int main()
{
    struct student s[10];
    int i, max = 0, pos = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter ID, Name and 3 subject marks: ");
        scanf("%d %s %d %d %d",
              &s[i].id, s[i].name,
              &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > max)
        {
            max = s[i].total;
            pos = i;
        }
    }

    printf("\nID\tName\tTotal\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\n",
               s[i].id, s[i].name, s[i].total);
    }

    printf("\nHighest Total Student:\n");
    printf("ID = %d\n", s[pos].id);
    printf("Name = %s\n", s[pos].name);
    printf("Total = %d\n", s[pos].total);

    return 0;
}
