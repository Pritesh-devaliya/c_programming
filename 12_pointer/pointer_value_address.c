/**
 * @file pointer_basic.c
 * @brief Demonstrates basic pointer declaration, initialization, and dereferencing.
 *
 * This program declares an integer variable and a pointer.
 * The pointer stores the address of the integer variable.
 * The program displays the variable's value, its address,
 * the value accessed through the pointer, and the address
 * stored in the pointer.
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Declares an integer variable and a pointer, stores the
 * address of the variable in the pointer, and prints the
 * value and address information.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a = 10;
    int *ptr;

    // Store the address of variable 'a' in the pointer
    ptr = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);

    printf("Value using pointer = %d\n", *ptr);
    printf("Address stored in pointer = %p\n", ptr);

    return 0;
}