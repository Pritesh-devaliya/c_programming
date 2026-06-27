/**
 * @file array_sum.c
 * @brief Calculates the sum of all elements in an array.
 *
 * This program reads integer elements from the user,
 * stores them in an array, and calculates the sum of
 * all elements using a separate function.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Calculates the sum of array elements.
 *
 * This function traverses the array and returns
 * the sum of all its elements.
 *
 * @param a Array of integers.
 * @param size Number of elements in the array.
 * @return int Sum of all array elements.
 */

int sumarry(int a[], int size)
{
    int i, sum = 0;
    for (i = 0; i < size; i++)
    {
        sum = sum + a[i];
    }
    return sum;
}
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user, calls the
 * sumarry() function, and displays the sum.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[100], n, i, sum;
    printf("enter the total elemnt:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    sum = sumarry(a, n);
    printf("%d", sum);
    return 0;
}