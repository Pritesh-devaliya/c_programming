/**
 * @file remove_duplicates.c
 * @brief Removes duplicate elements from an array.
 *
 * This program reads integer elements into an array,
 * removes all duplicate elements by shifting the
 * remaining elements to the left, and displays the
 * updated array.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user, removes duplicate
 * elements, and prints the array containing only unique elements.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[100], n;
    int i, j, k;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Remove duplicate elements
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                // Shift elements to the left
                for(k = j; k < n - 1; k++)
                {
                    a[k] = a[k + 1];
                }

                n--;   // Reduce array size
                j--;   // Check the current position again
            }
        }
    }

    printf("Array after removing duplicates:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}