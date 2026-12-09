// wap to count characters in a text file

#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("mohit.txt", "r");

    char str[100];
    int count = 0;

    while (fgetc(fp) != EOF)
    {
        count++;
    }

    printf("%d", count);

    fclose(fp);
}