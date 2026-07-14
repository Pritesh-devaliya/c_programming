/**
 * @file function_pointer_swap.c
 * @brief Demonstrates calling a function using a function pointer.
 *
 * This program shows how to declare a function pointer,
 * assign it the address of a function, and invoke the
 * function through the pointer.
 *
 * Note:
 * The swap() function swaps only local copies of the
 * arguments because the parameters are passed by value.
 * Therefore, the original variables in main() remain unchanged.
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**
 * @brief Swaps two integer values (local copies).
 *
 * This function swaps the values of its local parameters
 * and prints the swapped values. The original variables
 * in the calling function are not modified.
 *
 * @param a First integer.
 * @param b Second integer.
 */
void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("a=%d,b = %d", a, b);
}
/**
 * @brief Entry point of the program.
 *
 * Declares two integers, creates a function pointer,
 * assigns it the address of the swap() function,
 * and calls the function through the pointer.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a = 5, b = 10;
    void (*ptr)(int, int);
    ptr = swap; //store the funciton address
    ptr(a, b);
    return 0;
}