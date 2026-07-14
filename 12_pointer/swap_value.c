/**
 * @file swap_using_pointers.c
 * @brief Demonstrates swapping two numbers using pointers.
 *
 * This program uses a function that accepts the addresses of two
 * integer variables. The function swaps the original values by
 * dereferencing the pointers.
 *
 * @author Pritesh
 * @date 27-06-2026
 */

#include <stdio.h>
/**
 * @brief Swaps the values of two integers using pointers.
 *
 * This function receives the addresses of two integer variables.
 * It swaps the values stored at those memory locations.
 *
 * @param a Pointer to the first integer.
 * @param b Pointer to the second integer.
 */
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
/**
 * @brief Entry point of the program.
 *
 * Initializes two integers, displays their values,
 * swaps them using the swap() function, and prints
 * the updated values.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a = 5, b = 10;
    printf("before swap a = %d ,b =%d", a, b);

    swap(&a, &b);
    printf("\nafter swap a = %d ,b =%d", a, b);
    return 0;
}