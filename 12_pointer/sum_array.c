/**
 * @file sum_array_function.c
 * @brief Calculates the sum of all elements in an array using a function.
 *
 * This program demonstrates how to pass an array to a function.
 * The function traverses the array, calculates the sum of its
 * elements, and returns the result to the calling function.
 *
 * @author Pritesh
 * 
 */

#include <stdio.h>
/**
 * @brief Calculates the sum of all array elements.
 *
 * This function receives an integer array and its length,
 * computes the sum of all elements, and returns the result.
 *
 * @param b Integer array.
 * @param len Number of elements in the array.
 * @return int Sum of all array elements.
 */
int add(int b[], int len)
{
    int sum = 0, i;
    for (i = 0; i < len; i++)
    {
        sum = sum + b[i];
    }
    return sum;
}
/**
 * @brief Entry point of the program.
 *
 * Initializes an integer array, determines its length,
 * calls the add() function, and displays the sum.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int len = sizeof(a) / sizeof(a[0]);
    printf("%d", add(a, len));

    return 0;
}
