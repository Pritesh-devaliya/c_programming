/**
 * @file largest_smallest.c
 * @brief Finds the largest and smallest elements in an array.
 *
 * This program reads integer elements from the user,
 * stores them in an array, and finds the largest and
 * smallest elements using separate functions.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>

/**
 * @brief Finds the largest element in an array.
 *
 * This function traverses the array and returns
 * the maximum element.
 *
 * @param a Array of integers.
 * @param n Number of elements in the array.
 * @return int Largest element.
 */
int largest(int a[], int n)
{
    int i, max = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }

    return max;
}

/**
 * @brief Finds the smallest element in an array.
 *
 * This function traverses the array and returns
 * the minimum element.
 *
 * @param a Array of integers.
 * @param n Number of elements in the array.
 * @return int Smallest element.
 */
int smallest(int a[], int n)
{
    int i, min = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
        }
    }

    return min;
}
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user and displays
 * the largest and smallest elements.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    int a[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Largest element = %d\n", largest(a, n));
    printf("Smallest element = %d\n", smallest(a, n));

    return 0;
}