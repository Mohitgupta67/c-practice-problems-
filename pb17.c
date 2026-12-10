// wap an program to reverse an array without using any extra array;
#include <stdio.h>

int main()
{
    int i;
    int arr[5] = {1, 2, 2, 4, 5};

    int n = 5 / 2;
    int temp;

    for (i = 0; i < n; i++)
    {
        temp = arr[4 - i];
        arr[4 - i] = arr[i];
        arr[i] = temp;
    }

    for (i = 0; i < 5; i++)
    {
        printf("%d", arr[i]);
    }
}