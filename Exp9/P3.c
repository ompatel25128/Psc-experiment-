/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>
#include <string.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[5], temp;
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter product ID, name and price: ");
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4 - i; j++)
        {
            if(strcmp(p[j].name, p[j + 1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    printf("\nID\tName\tPrice\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n",
               p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
