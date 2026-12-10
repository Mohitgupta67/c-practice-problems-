// copy code string into another without using inbuilt functions.
#include <stdio.h>

int main()
{
    char str[29];
    char str1[39];
    int i, b = 0;

    gets(str);
    gets(str1);

    for (i = 0; str[i] != '\0' || str1[i] != '\0'; i++)
    {
        if (str[i] != str1[i])
        {
            b = -1;
            break;
        }
    }
    if (b == -1)
    {
        printf("yes both string are not identical");
    }
    else
    {
        printf("both string are equal");
    }
}