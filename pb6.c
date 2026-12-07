#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter how many number you enter in the array");

    scanf("%d", &n);

    int arr[n];

    int sum = 0;

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    float average = sum / n;

    printf("the sum of the following elements in array is %d", sum);
    printf("the  average of the following element in array is %f", average);
}