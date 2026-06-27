/**
 * @file array_access.c
 * @brief Demonstrates array declaration, input, and output operations.
 *
 * This program declares an integer array of size 10, accepts
 * 10 integer values from the user, stores them in the array,
 * and then displays all the elements.
 *
 * @author Pritesh
 * @date 25-06-2026
 */
#include <stdio.h>
/**
 * @brief Reads and displays array elements.
 *
 * The function takes 10 integer inputs from the user,
 * stores them in an array, and prints the stored values.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    int a[10];
    int i;
    printf("enter the num:");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 10; i++)
    {
        printf("\n%d", a[i]);
    } // print the element
    return 0;
}