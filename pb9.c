// wap to store and display the data of 5 students using an array of structures.

#include <stdio.h>

int main()
{
    struct student
    {
        char name[45];
        int rollno;
        float marks;
    };

    struct student s1[5] = {{"mohit", 1, 99}, {"Dalit", 2, 94}, {"Ramshe", 3, 93}, {"Dear", 4, 95}, {"loda lo", 5, 93}};

    int i;
    for (i = 0; i < 5; i++)
    {
        puts(s1[i].name);

        printf("%d \n", s1[i].rollno);
        printf("%f", s1[i].marks);
        printf("\n");
    }
}