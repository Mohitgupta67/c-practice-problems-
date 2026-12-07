// wap to compare two string using strcmp() and print whether they are equal or not.
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[34];
    char str2[34];

    gets(str1);
    gets(str2);

    int r = strcmp(str1, str2);

    if (r == 0)
    {
        printf("yes it is identical ");
    }
    else
    {
        printf("not it is not identical");
    }

    return 0;
}