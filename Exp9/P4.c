/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

struct item update(struct item x, float p, int q)
{
    x.price = p;
    x.quantity = q;

    return x;
}

int main()
{
    struct item i;

    printf("Enter item name: ");
    scanf("%s", i.name);

    printf("Enter price: ");
    scanf("%f", &i.price);

    printf("Enter quantity: ");
    scanf("%d", &i.quantity);

    printf("\nEnter new price: ");
    float p;
    scanf("%f", &p);

    printf("Enter new quantity: ");
    int q;
    scanf("%d", &q);

    i = update(i, p, q);

    printf("\nUpdated Item Details:");
    printf("\nName = %s", i.name);
    printf("\nPrice = %.2f", i.price);
    printf("\nQuantity = %d", i.quantity);

    return 0;
}
