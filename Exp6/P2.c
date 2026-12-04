/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

int main()
{
    char str[100];
    int i, count = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;

        else if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;

        count++;
    }

    printf("Converted string = %s", str);
    printf("\nTotal characters = %d", count);

    return 0;
}
