/**
 * @file left_rotate_array.c
 * @brief Left rotates an array by one position.
 *
 * This program reads elements into an array, performs
 * a left rotation by one position, and displays the
 * rotated array.
 *
 * @author Pritesh
 * @date 27-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user, rotates the array
 * one position to the left, and prints the updated array.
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

    temp = a[0];

    for(i = 0; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    a[n - 1] = temp;

    printf("Array after left rotation:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}