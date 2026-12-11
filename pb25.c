// check whether a string  is palindrome or not.
#include <stdio.h>

int main()
{
    int i;

    char arr[39];
    int m = 0;
    int len = 0;

    gets(arr);

    for (i = 0; arr[i] != '\0'; i++)
    {
        len++;
    }
    for (i = 0; i < len / 2; i++)
    {
        if (arr[i] != arr[len - 1 - i])
        {
            m = -1;
        }
    }
    if (m == -1)
    {
        printf("it is not palindrome");
    }
    else
    {
        printf("it is palindrome");
    }
}