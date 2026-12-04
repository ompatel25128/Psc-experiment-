/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 2 != 0) {
        printf("No is odd\n");
    } else {
        printf("No is even\n");
    }

    return 0;
}
