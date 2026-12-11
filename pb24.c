// To print how many vowel and consonant in a string..
#include <stdio.h>

int main()
{
    int i;

    char arr[39];
    int len = 0;

    char temp[2];

    gets(arr);

    for (i = 0; arr[i] != '\0'; i++)
    {
        len++;
    }
    for (i = 0; i < len / 2; i++)
    {
        temp[2] = arr[len - 1 - i];
        arr[len - 1 - i] = arr[i];
        arr[i] = temp[2];
    }
    puts(arr);
}