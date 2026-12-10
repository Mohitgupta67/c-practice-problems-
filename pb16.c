// wap an program to merge two array into a third array.
#include <stdio.h>

int main()
{
    int i;
    int arr[5] = {1, 2, 2, 4, 5};
    int arr1[5] = {6, 7, 8, 9, 10};

    int arr2[10];
    for (i = 0; i < 5; i++)
    {
        arr2[i] = arr[i];
    }
    for (i = 0; i < 5; i++)
    {
        arr2[i + 5] = arr1[i];
    }
    for (i = 0; i < 10; i++)
    {
        printf("%d \n", arr2[i]);
    }
}