// WAP to find the student with the highest marks using an array of structures.

#include <stdio.h>

struct Students
{
    char name[30];
    int age;
    int rollno;
    float marks;
};

int main()
{
    printf("Enter the number of students: ");

    int i, n, max = 0;
    scanf("%d", &n);

    struct Students s[n];

    for (i = 0; i < n; i++)
    {
        scanf(" ");
        gets(s[i].name);

        scanf("%d", &s[i].age);
        scanf("%d", &s[i].rollno);
        scanf("%f", &s[i].marks);
    }

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[max].marks)
        {
            max = i;
        }
    }

    printf("\nStudent with highest marks:\n");

    puts(s[max].name);
    printf("%d\n", s[max].age);
    printf("%d\n", s[max].rollno);
    printf("%f\n", s[max].marks);

    return 0;
}