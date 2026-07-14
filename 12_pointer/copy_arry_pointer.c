/**
 * @file copy_array_using_pointers.c
 * @brief Copies one array to another using pointers.
 *
 * This program demonstrates how to copy elements from a
 * source array to a destination array using pointer
 * arithmetic instead of array indexing.
 *
 * @author Pritesh
 
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes a source array, copies its elements into
 * a destination array using pointers, and displays the
 * copied array.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int source[] = {10, 20, 30, 40, 50};
    int destination[5];

    int *src = source;        // Pointer to source array
    int *dest = destination;  // Pointer to destination array

    int i;

    // Copy elements using pointers
    for (i = 0; i < 5; i++)
    {
        *(dest + i) = *(src + i);
    }

    // Print the copied array
    printf("Copied Array:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", *(dest + i));
    }

    return 0;
}