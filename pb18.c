// wap an program to search a number in array.
#include <stdio.h>

int main()
{
    printf("enter the number which one you want to search in the array");
    int n, i, m;
    scanf("%d", &n);

    int arr[5] = {1, 2, 2, 4, 5};

    for (i = 0; i < 5; i++)
    {
        if (arr[i] == n)
        {
            m = -1;
        }
    }
    if (m == -1)
    {
        printf("found");
    }
    else
    {
        printf("not found");
    }
}