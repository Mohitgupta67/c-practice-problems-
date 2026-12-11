// wap to reverse a string.

#include <stdio.h>

int main()
{
    int i = 0;
    int temp;
    int len = 0;

    char arr[38];
    gets(arr);

    for (i = 0; arr[i] != '\0'; i++)
    {
        len++;
    }

    for (i = 0; i < len / 2; i++)
    {
        temp = arr[len - 1 - i];
        arr[len - 1 - i] = arr[i];
        arr[i] = temp;
    }

    puts(arr);
}