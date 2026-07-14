#include <stdio.h>

// Structure for Date of Birth
typedef struct
{
    int day;
    int month;
    int year;
} date_t;

// Structure for Student
typedef struct
{
    int roll;
    char name[20];
    date_t dob;      // Nested structure
} student_t;

int main()
{
    student_t s1;

    // Input student details
    printf("Enter Roll Number: ");
    scanf("%d", &s1.roll);

    printf("Enter Name: ");
    scanf("%s", s1.name);

    printf("Enter Date of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &s1.dob.day, &s1.dob.month, &s1.dob.year);

    // Display student details
    printf("\nStudent Details\n");
    
    printf("Roll Number : %d\n", s1.roll);
    printf("Name        : %s\n", s1.name);
    printf("Date of Birth : %02d/%02d/%04d\n",
           s1.dob.day,
           s1.dob.month,
           s1.dob.year);

    return 0;
}