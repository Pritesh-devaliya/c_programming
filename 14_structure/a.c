#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
};

int main()
{
    struct Student s1 = {101, "Pritesh"};

    struct Student *ptr = &s1;

    // printf("Roll = %d\n", (*ptr).roll);
    // printf("Name = %s\n", (*ptr).name);

 printf("Roll = %d\n", ptr->roll);
    printf("Name = %s\n", ptr->name);
    return 0;
}



