/**
 * @file calculate_sum_difference.c
 * @brief Calculates the sum and difference of two numbers using pointers.
 *
 * This program demonstrates passing pointers to a function
 * so that it can return multiple values (sum and difference).
 *
 * @author Pritesh
 * @
 */
#include <stdio.h>/**
 * @brief Calculates the sum and difference of two integers.
 *
 * The function computes the sum and difference of two numbers
 * and stores the results in the variables pointed to by
 * @p sum and @p difference.
 *
 * @param a First integer.
 * @param b Second integer.
 * @param sum Pointer to store the sum.
 * @param difference Pointer to store the difference.
 */
void calculate(int *a, int *b, int *sum, int *difference)

{
    *sum = *a + *b;
    *difference = *a - *b;
}
/**
 * @brief Entry point of the program.
 *
 * Reads two integers from the user, calls the calculate()
 * function to find their sum and difference, and displays
 * the results.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int num1, num2;
    int sum, difference;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    calculate(&num1, &num2, &sum, &difference);

    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", difference);

    return 0;
}