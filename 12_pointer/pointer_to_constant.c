/**
 * @file pointer_to_constant.c
 * @brief Demonstrates the use of a pointer to a constant in C.
 *
 * This program shows how a pointer to a constant works.
 * The pointer can point to different variables, but the
 * value cannot be modified through the pointer.
 *
 * @author Pritesh
 * 
 */

#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;

    const int *ptr = &a;

    printf("Value = %d\n", *ptr);

    // *ptr = 15;   // Error: Cannot modify the value through the pointer

    ptr = &b;       // Allowed: Pointer can point to another variable

    printf("Value = %d\n", *ptr);

    return 0;
}