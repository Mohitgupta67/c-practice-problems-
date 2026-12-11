// wap to concatenate two string without using inbuilt functions.

#include <stdio.h>

int main()
{
    int i, j;

    char arr[294];
    char str[294];

    gets(arr);
    gets(str);

    for (i = 0; arr[i] != '\0'; i++)
    {
    }
    for (j = 0; arr[j] != '\0'; j++)
    {
        arr[i + j] = str[j];
    }
    arr[i + j] = '\0';

    puts(arr);
}