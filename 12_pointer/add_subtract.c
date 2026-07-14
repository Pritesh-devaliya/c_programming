/**
 * @file function_pointer_calculator.c
 * @brief Demonstrates the use of function pointers for arithmetic operations.
 *
 * This program performs addition or subtraction based on the
 * user's choice by using a function pointer.
 *
 * @author Pritesh
 * @date 3-07-2026
 */
#include <stdio.h>
/**
 * @brief Adds two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return int Sum of the two integers.
 */
int add(int a, int b)
{
    return a + b;
}
/**
 * @brief Subtracts the second integer from the first.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return int Difference of the two integers.
 */
int subtract(int a, int b)
{
    return a - b;
}
/**
 * @brief Entry point of the program.
 *
 * Reads two integers and the user's choice of operation.
 * Uses a function pointer to call either the addition or
 * subtraction function and displays the result.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int x, y, choice, result;

    // Function pointer
    int (*operation)(int, int);

    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    printf("\nChoose Operation:\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        operation = add;//store the function address
    }
    else if (choice == 2)
    {
        operation = subtract;//strore the function address
    }
    else
    {
        printf("Invalid Choice!\n");
        return 0;
    }

    result = operation(x, y);

    printf("Result = %d\n", result);

    return 0;
}