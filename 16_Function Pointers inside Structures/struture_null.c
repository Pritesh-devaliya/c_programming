/**
 * @file null_function_pointer.c
 * @brief Demonstrates initializing a function pointer to NULL.
 *
 * This program defines a structure containing a function pointer.
 * The function pointer is initially set to NULL and later assigned
 * to a valid function.
 */

#include <stdio.h>
typedef struct
{
    void (*inint)(void);
} s1_t;
void call(void)
{
    printf("invalid");
}
/**
 * @brief Program entry point.
 *
 * Initializes the function pointer to NULL and then
 * assigns it a valid function before calling it.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    s1_t s = {NULL};
    s.inint = call;
    return 0;
}