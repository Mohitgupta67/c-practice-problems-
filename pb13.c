// copy cone string into another without using inbuilt functions.
#include <stdio.h>

int main()
{
    char str[29];
    char str1[39];
    int i, count = 0;

    gets(str);

    for (i = 0; str[i] != '\0'; i++)
    {
        str1[i] = str[i];
    }
    str1[i] = '\0';

    puts(str1);
}