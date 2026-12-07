// taking input from use and printing it in reverse order
#include <stdio.h>

int main()
{
    int arr[10];

    int i;

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 9; i >= 0; i--)
    {
        printf("%d", arr[i]);
    }
}