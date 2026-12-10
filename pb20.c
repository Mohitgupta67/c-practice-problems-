// wap an program to insert a array at a given point in array.
#include <stdio.h>

int main()
{
    printf("enter the number of elements and the position");

    int n, m, i;
    scanf("%d %d", &n, &m);
    int arr[n];
    for (i = 0; i < n - 1; i++)
    {
        scanf("%d", &arr[i]);
    }

    if (m < 1 || m > n)
    {
        printf("it is invalid number ");
        return 0;
    }
    for (i = n - 1; i > m - 1; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[m - 1] = 8;
    for (i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }

    return 0;
}