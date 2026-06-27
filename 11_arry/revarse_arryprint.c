/**
 * @file reverse_array.c
 * @brief Reads 10 integers from the user and prints them in reverse order.
 *
 * This program stores 10 integers in an array and then displays
 * the elements in reverse order.
 *
 * @author Pritesh
 * @date 25-06-2026
 */

#include <stdio.h>

int main()
{
    int a[10];
    int i;
    printf("enter the num:");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 10; i >= 0; i--)
    {
        printf("\n%d", a[i]); // revrse num print
    }
}