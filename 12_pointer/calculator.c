/**
 * @file calculator_function_pointer.c
 * @brief Demonstrates the use of function pointers for arithmetic operations.
 *
 * This program defines four arithmetic functions (addition,
 * subtraction, multiplication, and division). A function pointer
 * is used to point to each function and invoke it dynamically.
 *
 * @author Pritesh
 * 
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

int mul(int a, int b)
{
    return a * b;
}
int div(int a, int b)
{
    if (b == 0)
    {
        printf("Division by zero is not allowed.\n");
        return 0;
    }
    return a / b;
}
/**
 * @brief Entry point of the program.
 *
 * Demonstrates how a function pointer can point to different
 * arithmetic functions and call them.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a = 10, b = 20;
     /* Declare a function pointer */
    int (*opretion)(int, int);
     /* Point to add() */
    opretion = add;
    printf("\n%d", opretion(a, b));
     /* Point to sub() */
    opretion = sub;
    printf("\n%d", opretion(a, b));
     /* Point to mul() */
    opretion = mul;
    printf("\n%d", opretion(a, b));
     /* Point to div() */
    opretion = div;
    printf("\n%d", opretion(a, b));
}