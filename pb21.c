// wap to count the word in a string.

#include <stdio.h>

int main()
{
    int i;
    char arr[50];
    int count = 0;

    gets(arr);

    for (i = 0; arr[i] != '\0'; i++)
    {
        if (arr[i] != ' ' && (i == 0 || arr[i - 1] == ' '))
        {
            count++;
        }
    }
    printf("%d", count);
}