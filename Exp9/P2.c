/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[5];
    int i, search, flag = 0;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter product ID, name and price: ");
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("\nEnter product ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(p[i].id == search)
        {
            printf("\nProduct Found");
            printf("\nName = %s", p[i].name);
            printf("\nPrice = %.2f", p[i].price);
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("\nProduct Not Found");

    return 0;
}
