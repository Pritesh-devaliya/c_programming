#include<stdio.h>
/**
 * @brief Union to store either a roll number or marks.
 *
 * A union allocates a single memory location that is
 * shared by all of its members. At any given time,
 * only one member should be considered valid.
 */
typedef union
{
    int roll_no;
    int marks;

}student_t;
/**
 * @brief Demonstrates the behavior of a union.
 *
 * This program assigns values to two members of a union.
 * Since both members share the same memory, assigning a
 * value to the second member overwrites the value stored
 * in the first member.
 *
 * @return 0 Indicates successful program execution.
 */
int main (){
     student_t s1;
    s1.roll_no= 1;
    s1.marks = 40;
    printf ("%d %d",s1.roll_no,s1.marks);
    return 0;
}