#include <stdio.h>
/**
 * @brief Structure to store a date.
 *
 * This structure stores the day, month,
 * and year of a date.
 */
struct date
{
    int d, m, y;
};
/**
 * @brief Reads and displays a date.
 *
 * This program accepts a date from the user in the
 * format DD/MM/YYYY, stores it in a structure,
 * and then displays the entered date.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    struct date today;
    printf ("enter the date:");
    scanf ("%d/%d/%d",&today.d,&today.m,&today.y);
    printf ("%d/%d/%d",today.d,today.m,today.y);
    return 0;
    
}