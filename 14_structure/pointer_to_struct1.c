



#include <stdio.h>

// Structure definition
typedef struct
{
    int roll;
    char name[20];
    float marks;
} student_t;

int main()
{
    // Structure variable
    student_t s1 = {101, "Pritesh", 89.50};

    // Pointer to structure
    student_t *ptr;

    // Store the address of the structure
    student_t * ptr = &s1;

    // Access members using the arrow operator
    printf("Student Details\n");
    
    printf("Roll Number : %d\n", ptr->roll);
    printf("Name  : %s\n", ptr->name);
    printf("Marks : %.2f\n", ptr->marks);

    // printf ("%d",(*ptr).roll);
    // printf ("%s",(*ptr).name);
    // printf ("%f",(*ptr).marks);

    return 0;
}