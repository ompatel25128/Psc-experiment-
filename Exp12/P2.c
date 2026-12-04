/*
Name        : Om Patel
Roll Number : IT 108
Div         : F2
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num, sum = 0;
    float avg;

    fp = fopen("number.txt", "w+");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter numbers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    rewind(fp);

    for(i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        sum = sum + num;
    }

    avg = (float)sum / n;

    printf("Sum = %d", sum);
    printf("\nAverage = %.2f", avg);

    fclose(fp);

    return 0;
}
