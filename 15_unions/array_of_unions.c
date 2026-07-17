#include <stdio.h>
/**
 * @brief Union to store either a roll number or marks.
 *
 * A union allows all its members to share the same memory
 * location. At any given time, only one member contains
 * a valid value.
 */
union student
{
    int roll_no;
    float marks;
};
/**
 * @brief Demonstrates an array of unions.
 *
 * This program creates an array of unions and stores either
 * a roll number or marks in each element. It then prints the
 * values as floating-point numbers.
 *
 * @note Each element of the union array can store only one
 *       member (`roll_no` or `marks`) at a time.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    int i;
    union student s1[10];
    s1[0].roll_no = 1;
    s1[1].marks = 40;
    s1[2].roll_no = 2;
    s1[3].marks = 45;
    s1[4].roll_no = 3;
    s1[5].marks = 30;
    for (i = 0; i < 6; i++)
    {
        printf("\n%f", s1[i].marks);
    }

    return 0;
}