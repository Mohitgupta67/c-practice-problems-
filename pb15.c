// wap an program to count zero positive negative numbers in an array.
#include <stdio.h>

int main()
{
    int i;
    int ponum = 0;
    int nevnum = 0;
    int zer = 0;

    int arr[10] = {1, 2, 3, -2, -4, -4, -3, 0, 0, 0};

    for (i = 0; i < 10; i++)
    {
        if (arr[i] > 0)
        {
            ponum++;
        }
        if (arr[i] < 0)
        {
            nevnum++;
        }
        if (arr[i] == 0)
        {
            zer++;
        }
    }
    printf("%d %d %d", ponum, nevnum, zer);
}