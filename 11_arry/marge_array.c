/**
 * @file merge_arrays.c
 * @brief Merges two arrays into a single array.
 *
 * This program reads two arrays from the user, merges them
 * into a third array, and displays the merged array.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads two arrays, merges them into a third array,
 * and displays the merged array.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[30], b[30], c[60];
    int n1, n2, i, j;

    printf("Enter the first number of elements: ");
    scanf("%d", &n1);

    printf("Enter the elements:\n");
    for (i = 0; i < n1; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the second number of elements: ");
    scanf("%d", &n2);

    printf("Enter the elements:\n");
    for (j = 0; j < n2; j++)
    {
        scanf("%d", &b[j]);
    }

    for (i = 0; i < n1; i++)
    {
        c[i] = a[i];
    }

    for (j = 0; j < n2; j++)
    {
        c[i] = b[j];
        i++;
    }

    printf("Merged array:\n");
    for (i = 0; i < n1 + n2; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}