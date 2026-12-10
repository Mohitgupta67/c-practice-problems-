// wap an program to find second largest number.
#include <stdio.h>

int main()
{
    int i;
    int arr[5] = {1, 2, 3, 4, 5};

    int largest = arr[0];
    int second = -1;

    for (i = 0; i < 5; i++)
    {
        if (largest < arr[i])
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }
    printf("%d", second);
}