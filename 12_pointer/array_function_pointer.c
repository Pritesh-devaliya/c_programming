/**
 * @file array_of_function_pointers.c
 * @brief Demonstrates the use of an array of function pointers.
 *
 * This program stores the addresses of arithmetic functions
 * (addition, subtraction, multiplication, and division)
 * in an array of function pointers. Each function is called
 * through the array to perform the corresponding operation.
 *
 * @author Pritesh
 * @date 27-06-2026
 */
#include <stdio.h>
/**
 * @brief Adds two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return int Sum of a and b.
 */

int add(int a, int b)
{
    return a + b;
}
/**
 * @brief Subtracts two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return int Difference of a and b.
 */

int sub(int a, int b)
{
    return a - b;
}
/**
 * @brief Multiplies two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return int Product of a and b.
 */

int mul(int a, int b)
{
    return a * b;
}
/**
 * @brief Divides two integers.
 *
 * @param a Dividend.
 * @param b Divisor.
 * @return int Quotient of a and b.
 */
int divide(int a, int b)
{
    return a / b;
}

int main()
{
    int (*operations[4])(int, int);

    operations[0] = add;
    operations[1] = sub;
    operations[2] = mul;
    operations[3] = divide;

    printf("Addition = %d\n", operations[0](20,10));
    printf("Subtraction = %d\n", operations[1](20,10));
    printf("Multiplication = %d\n", operations[2](20,10));
    printf("Division = %d\n", operations[3](20,10));

    return 0;
}