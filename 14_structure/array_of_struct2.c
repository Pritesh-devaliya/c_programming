#include <stdio.h>
/**
 * @brief Structure to store student information.
 *
 * This structure stores a student's name and record (marks).
 */
typedef struct
{
    char name[30];
    int record;

} strudent_t;
/**
 * @brief Displays the details of five students.
 *
 * This program initializes an array of student structures
 * with sample data and prints each student's name and record.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    int i;
        strudent_t a[5] = {{"pritesh", 90},{ "raj", 80},{ "milsn", 70},{ "snemam", 76}, {"jignal", 90}};
    for (i = 0; i <= 5; i++)
    {
        printf("\n%s %d", a[i].name,a[i].record);
    }
    return 0;
}