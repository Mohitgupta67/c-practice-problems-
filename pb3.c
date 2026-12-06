// Program to Read and Display the Contents of a File

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("bhang.txt", "r");

    if (fp == NULL)
    {
        printf("the file cannot be opened");
        exit(0);
    }
    while ((ch = fgetc(fp)) != EOF)
    {
        printf("\n %c", ch);
    }

    fclose(fp);
}