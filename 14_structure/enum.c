#include <stdio.h>
/**
 * @brief Structure to store a date.
 *
 * This structure stores the day, month, and year
 * using unsigned integer data members.
 */
enum day
{
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};
/**
 * @brief Demonstrates the size of a structure.
 *
 * This program initializes a structure variable of type
 * `struct date` and prints the size of the structure
 * using the `sizeof` operator.
 *
 * @return 0 Indicates successful program execution.
 */

int main()
{
    enum day today = WEDNESDAY;

    printf("%d\n", today);

    return 0;
}