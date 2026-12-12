// read and display the  details of n students .

#include <stdio.h>

struct Students
{
    char name[50];
    int rollno;
    float marks;
};
int main()
{

    int i;
    int n;

    printf("enter the number of  students");
    scanf("%d", &n);
    struct Students s[n];

    for (i = 0; i < n; i++)
    {
        scanf(" ");
        gets(s[i].name);
        scanf("%d", &s[i].rollno);
        scanf("%f", &s[i].marks);
    }

    for (i = 0; i < n; i++)
    {
        puts(s[i].name);
        printf("%d \n", s[i].rollno);
        printf("%f \n", s[i].marks);
    }

    return 0;
}