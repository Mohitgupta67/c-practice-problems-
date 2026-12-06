// Program to Store and Display Book Details Using Structure

#include <stdio.h>

struct book
{
    char name[25];
    int pages;
    float price;

} b1 = {"abc", 350, 355.50};

int main()
{
    struct book b2 = {"xyz", 250, 288.50};
    struct book b3;

    printf("Enter the book detailes");
    printf("enter book name");

    gets(b3.name);
    printf("enter book pages");
    scanf("%d", &b3.pages);

    printf("Enter book price");
    scanf("%f", &b3.price);

    printf("the book details are");

    printf("\n name = %s", b3.name);
    printf("\n pages = %d ", b3.pages);
    printf("\n price of book = %f ", b3.price);

    printf("\n price of book one %f", b1.price);

    return 0;
}