/**
 * @file largest_using_pointer.c
 * @brief Finds the largest element in an array using pointer arithmetic.
 *
 * This program demonstrates how to traverse an array using
 * a pointer and determine the largest element.
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes an array, traverses it using a pointer,
 * finds the largest element, and prints the result.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[10] = {1, 3, 2, 4, 6, 5, 78, 2};
    int *ptr = &a[0];
    int i, max = a[0];
    for (i = 0; i < 10; i++)
    {
        if (max < *(ptr + i))
        {
            max = *(ptr + i);
        }
        
    }
    printf("%d", max);
    return 0;
}