/**
 * @file array_macro.c
 * @brief Demonstrates array declaration using a macro.
 *
 * This program defines the array size using a macro (`b`).
 * It accepts `b` integer values from the user, stores them
 * in an array, and then displays all the elements.
 *
 * @author Pritesh
 * @date 25-06-2026
 */

#include <stdio.h>
#define b 10
/**
 * @brief Reads and displays array elements.
 *
 * The function creates an integer array of size `b`,
 * takes input from the user, and prints the stored values.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{

    int a[b];
    int i;
    printf("enter the num:");
    for (i = 0; i < b; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < b; i++)
    {
        printf("\n%d", a[i]);
    }
}