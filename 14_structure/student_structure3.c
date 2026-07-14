#include <stdio.h>
#include <string.h>
typedef struct
{
    char student[10];
} student_t;
int main()
{
    int i, j;

    student_t s[5], temp;
    printf("enter the 5 student name:");
    for (i = 0; i < 5; i++)
    {
        printf("enter the name:");
        scanf("%s", s[i].student);
    };

    for (i = 0; i < 5; i++)
    {
        if (strcmp(s[i].student, s[j].student) > 0)
        {
            temp = s[i];
            s[i] = s[j];
            s[j] = temp;
        }
    }
    for (i = 0; i < 5; i++)
    {
        printf("\nName : %10s ", s[i].student);
    }
    return 0;
}