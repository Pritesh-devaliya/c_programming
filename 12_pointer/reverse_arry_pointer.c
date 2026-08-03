/**
 * @file reverse_array_using_pointer.c
 * @brief Prints the elements of an array in reverse order using pointer arithmetic.
 *
 * This program demonstrates how to traverse an array in reverse
 * using a pointer. The pointer points to the first element, and
 * pointer arithmetic is used to access elements from the last
 * index to the first.
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes an integer array, creates a pointer to its first
 * element, and prints the array elements in reverse order using
 * pointer arithmetic.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7};
    int *ptr = &a[0];
    int i;
    for (i = 6; i >= 0; i--)
    {
       
       // printf("%d ", *(ptr + i));
       printf ("%d",ptr[i]);
    }

    return 0;
}