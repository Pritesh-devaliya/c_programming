/**
 * @file array_pointer_traversal.c
 * @brief Traverses an array using a pointer.
 *
 * This program demonstrates how to access and display
 * array elements using pointer arithmetic instead of
 * array indexing.
 *
 * @author Pritesh
 
 */
#include <stdio.h>
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7};
    int *ptr = &a[0];
    int i;
    for (i = 0; i < 7; i++)
    {
       // printf("%d ", *(ptr + i));
       printf ("%d",ptr[i]);
    }
    return 0;
}