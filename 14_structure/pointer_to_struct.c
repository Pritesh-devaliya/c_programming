#include <stdio.h>
/**
 * @brief Structure to store two integer values.
 *
 * This structure contains two integer members:
 * x and y.
 */
struct abc
{
    int x, y;
};
/**
 * @brief Demonstrates the use of a pointer to a structure.
 *
 * This program creates a structure variable, initializes it,
 * and creates a pointer that points to the structure.
 * Finally, it displays the values stored in the structure.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    struct abc a ;
    a.x = 1;
    a.y = 2;
    struct abc ptr = a;
    printf("%d\n%d", a.x, a.y);
    return 0;
}
