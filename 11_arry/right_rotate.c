
/**
 * @file right_rotate_array.c
 * @brief Right rotates an array by one position.
 *
 * This program reads elements into an array, performs
 * a right rotation by one position, and displays the
 * rotated array.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user, rotates the array
 * one position to the right, and prints the updated array.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    int a[100], n, i, temp;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    temp = a[n - 1];

    for(i = n - 1; i > 0; i--)
    {
        a[i] = a[i - 1];
    }

    a[0] = temp;

    printf("Array after right rotation:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}