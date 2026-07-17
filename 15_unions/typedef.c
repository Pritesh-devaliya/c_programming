#include <stdio.h>
/**
 * @brief Union to store either a student's roll number or marks.
 *
 * A union allocates a single shared memory location for all
 * of its members. At any given time, only one member should
 * be considered valid.
 */
typedef union
{
    int roll_no;
    int marks;

} student_t;
int main()
{
    student_t s1;
    s1.roll_no = 1;
    s1.marks = 40;
    printf("%d %d", s1.roll_no, s1.marks);
    return 0;
}