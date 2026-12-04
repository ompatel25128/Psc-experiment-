/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>
#include <string.h>

void copylast3(char s1[], char s2[])
{
    int i, j, len1, len2;

    len1 = strlen(s1);
    len2 = strlen(s2);

    if(len2 >= 3)
        j = len2 - 3;
    else
        j = 0;

    i = len1;

    while(j < len2)
    {
        s1[i] = s2[j];
        i++;
        j++;
    }

    s1[i] = '\0';
}

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    copylast3(s1, s2);

    printf("Final string = %s", s1);

    return 0;
}
