/**
 * @file constant_pointer.c
 * @brief Demonstrates the use of a constant pointer in C.
 *
 * This program shows how a constant pointer works.
 * A constant pointer always points to the same memory
 * location, but the value stored at that location can
 * be modified.
 *
 * @author Pritesh
 
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Declares a constant pointer to an integer, modifies
 * the value using the pointer, and demonstrates that
 * the pointer itself cannot point to another variable.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a = 10;
    int b = 20;

    int *const ptr = &a;

    printf("Before = %d\n", *ptr);

    *ptr = 50;      // Allowed: Modify the value

    printf("After = %d\n", *ptr);

    // ptr = &b;    // Error: Cannot change the pointer

    return 0;
}








