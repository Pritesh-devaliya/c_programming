#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct Student s1 = {1, "Pritesh", 90.5};
    struct Student s2 = {1, "Pritesh", 90.5};

    if (s1.roll == s2.roll &&
        s1.marks == s2.marks &&
        strcmp(s1.name, s2.name) == 0)
    {
        printf("Structures are equal\n");
    }
    else
    {
        printf("Structures are not equal\n");
    }

    return 0;
}