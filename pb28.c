// wap to copy the contents of one file to another.

#include <stdio.h>
int main()
{
    FILE *p;
    FILE *q;

    p = fopen("mohit.txt", "r");
    q = fopen("Temper.txt", "w");

    char str[400];

    while (fgets(str, 400, p) != NULL)
    {
        fputs(str, q);
    }
    fclose(p);
    fclose(q);
}