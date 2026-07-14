#include <stdio.h>

// Structure definition
typedef struct
{
    int roll;
    float marks;
} student_t;

// Function to modify structure members
void modify(student_t *s)
{
    s->roll = 102;
    s->marks = 95.50;
}

int main()
{
    // Initialize structure
    student_t s1 = {101, 89.50};

    printf("Before Modification:\n");
    printf("Roll  = %d\n", s1.roll);
    printf("Marks = %.2f\n", s1.marks);

    // Pass structure by reference
    modify(&s1);

    printf("\nAfter Modification:\n");
    printf("Roll  = %d\n", s1.roll);
    printf("Marks = %.2f\n", s1.marks);

    return 0;
}