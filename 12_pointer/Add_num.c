/**
 * @file pointer_addition.c
 * @brief Adds two integers using pointers.
 *
 * This program demonstrates the use of pointers to access
 * two integer variables and calculates their sum.
 *
 * @author Pritesh
 * @date 3-07-2026
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes two integer variables, assigns their addresses
 * to pointers, adds the values using pointer dereferencing,
 * and displays the sum.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a = 5, b = 10, sum;
    int *ptr1 = &a;
    int *ptr2 = &b;

    sum = *ptr1 + *ptr2;
    printf("%d", sum);
    return 0;
}