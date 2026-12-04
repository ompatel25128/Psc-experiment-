/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    fp = fopen("data.txt", "w+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    fputs(str, fp);

    rewind(fp);

    printf("\nContent of file:\n");
    fgets(str, sizeof(str), fp);

    printf("%s", str);

    fclose(fp);

    return 0;
}
