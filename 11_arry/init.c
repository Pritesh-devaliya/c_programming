/**
 * @file array_display.c
 * @brief Displays the elements of a one-dimensional array.
 *
 * This program initializes an integer array with predefined
 * values and prints all the elements of the array.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes an array and displays all its elements.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8};
    for (int i = 0; i < 8; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}