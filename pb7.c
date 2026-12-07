// wap to  find largest and smallest elemnt in array

#include <stdio.h>

int main()
{
    int i, n;
    printf("give how many number would you give \n");
    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    int smallest = arr[0];

    for (i = 0; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    printf("the largest number is %d", largest);
    printf("the smallest is %d", smallest);
}