#include <stdio.h>

typedef struct 
{
    char name [20];
    int roll;
    int marks;
}student_t;

void display( student_t s)
{
    printf ("name = %s\n",s.name);
    printf("Roll = %d\n", s.roll);
    printf("Marks = %d\n", s.marks);
}

int main()
{
     student_t s1 ;
     printf ("enter the name:");
     scanf ("%s",s1.name);
     printf ("enter the roll.no:");
     scanf ("%d",&s1.roll);
     printf ("enter the mark:");
     scanf ("%d",&s1.marks);

    display(s1);

    return 0;
}