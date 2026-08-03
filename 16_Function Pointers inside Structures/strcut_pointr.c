/**
 * @file struct_function_pointer.c
 * @brief Demonstrates calling a function through a structure pointer.
 *
 * This program defines a structure containing a function pointer.
 * A structure pointer is used to assign a function and invoke it.
 */
#include <stdio.h>

typedef struct
{
     /**
     * @brief Pointer to a function that performs an operation
     *        on two integers.
     *
     * @param x First integer.
     * @param y Second integer.
     */
    void (*op)(int x, int y);

} match_t;
void add(int x, int y);
/**
 * @brief Program entry point.
 *
 * Creates a structure object and accesses it through
 * a structure pointer. The function pointer member is
 * assigned to the addition function and then invoked.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    match_t a;
    match_t *ptr = &a;
    int x = 5, y = 10;
    ptr->op = add;
    ptr->op(x, y);
    return 0;
}
void add(int x, int y)
{
    printf("%d", x + y);
}