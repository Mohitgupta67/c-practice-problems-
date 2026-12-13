// wap to write data to a file and read it back.

#include <stdio.h>
int main()
{
    FILE *fp;
    fp = fopen("mohit.txt", "w+");
    char str[40];

    fgets(str, 40, stdin);

    fputs(str, fp);

    rewind(fp);

    fgets(str, 40, fp);

    puts(str);
}