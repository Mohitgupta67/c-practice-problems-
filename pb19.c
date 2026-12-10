// wap an program to delete an element from given position;
#include <stdio.h>

int main()
{
    printf("enter the number of elements and the position");

    int n, m, i;
    scanf("%d %d", &n, &m);
    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    if (m < 1 || m > n)
    {
        printf("it is invalid number ");
        return 0;
    }
    for (i = m; i < n; i++)
    {
        arr[i - 1] = arr[i];
    }

    for (i = 0; i < n - 1; i++)
    {
        printf("%d", arr[i]);
    }

    return 0;
}