#include <stdio.h>
/**
 * @brief Structure to store a date.
 *
 * This structure stores the day, month, and year
 * using unsigned integer data members.
 */
struct date
{
    unsigned int d:5;
    unsigned int m:4;
    unsigned int y;
}; /**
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
    struct date d1 = {15, 8, 2026};
    printf("size of d1: %zu", sizeof(d1));
    return 0;
}
