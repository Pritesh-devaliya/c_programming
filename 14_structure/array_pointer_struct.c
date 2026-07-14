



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
    int i;
    // Structure variable
    student_t s1[3]=
   { {1, "Pritesh", 89.50},
     {1, "Pritesh", 89.50},
    {1, "Pritesh", 89.50}};
    // Pointer to structure
    student_t *ptr;

    // Store the address of the structure
    ptr = s1;

    // Access members using the arrow operator
    printf("Student Details\n");
    for (i=0;i<3;i++){
    printf("Roll Number : %d\n", ptr[i].roll);
    printf("Name        : %s\n", ptr[i].name);
    printf("Marks       : %.2f\n", ptr[i].marks);
    }
    return 0;
}