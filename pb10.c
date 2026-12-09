// wap to write a line of text to a file and then read it back

#include <stdio.h>

int main()
{
    FILE *fp;
    fp = fopen("mohit.txt", "w+");
    char str[500];
    fgets(str, 500, stdin);

    fputs(str, fp);

    fseek(fp, 0, SEEK_SET);

    while (fgets(str, 500, fp) != NULL)
    {
        puts(str);
    }

    fclose(fp);
}