// wap to read a string using gets() and print its length without using strlen() .
#include <stdio.h>
#include <string.h>

int main()
{
    char ch[49];

    gets(ch);

    puts(ch);

    int i;
    int sum = 0;

    for (i = 0; ch[i] != '\0'; i++)
    {
        sum = sum + 1;
    }

    printf("%d", sum);

    return 0;
}