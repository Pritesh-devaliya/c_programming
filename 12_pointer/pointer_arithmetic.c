/**
 * @file pointer_increment_decrement.c
 * @brief Demonstrates pointer increment and decrement in C.
 *
 * This program shows how pointer arithmetic works by
 * incrementing and decrementing a pointer that points
 * to elements of an integer array.
 *
 * @author Pritesh
 * 
 */

#include <stdio.h>

int main()
{
    //int a = 10, b = 20, c = 30;
    int arr[] = {10, 20, 30};
    int *ptr = &arr[0];
     
    // Pointer points to the first element of the array
    //ptr = arr;
 
    printf("Initial Address : %p\n", ptr);
    printf("Value           : %d\n", *ptr);

    // Increment pointer
    ptr++;

    printf("\nAfter Increment:\n");
    printf("Address : %p\n", ptr);
    printf("Value   : %d\n", *ptr);

    // Decrement pointer
    ptr--;

    printf("\nAfter Decrement:\n");
    printf("Address : %p\n", ptr);
    printf("Value   : %d\n", *ptr);

    return 0;
}