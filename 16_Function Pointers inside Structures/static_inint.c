/**
 * @file math_operations_table.c
 * @brief Demonstrates a structure containing multiple function pointers.
 *
 * This program defines a structure with function pointers for
 * addition and subtraction. The structure is initialized at
 * declaration time and the functions are called through the
 * function pointers.
 */
#include <stdio.h>
typedef struct
{
    /**
     * @brief Pointer to the addition function.
     *
     * @param a First integer.
     * @param b Second integer.
     */
    void (*add)(int a, int b);
    void (*subtract)(int a, int b);
} match_t;
**
 * @brief Adds two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 *
 * @return void
 */
void add(int a, int b)
{
    printf("\n%d", a + b);
}

void subtract(int a, int b)
{
    printf("\n%d", a - b);
}
/**
 * @brief Program entry point.
 *
 * Initializes a structure of function pointers and
 * calls each mathematical operation.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    match_t match = {
        .add = add,
        .subtract = subtract

    };
    match.add(2, 5);
    match.subtract(10, 5);
    return 0;
}