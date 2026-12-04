/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

int main()
{
    char ch;
    int blank = 0, tab = 0, newline = 0;

    printf("Enter text (Press Ctrl+D to stop):\n");

    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
            blank++;

        else if(ch == '\t')
            tab++;

        else if(ch == '\n')
            newline++;
    }

    printf("\nBlanks = %d", blank);
    printf("\nTabs = %d", tab);
    printf("\nNewlines = %d", newline);

    return 0;
}
