/**
 * @file min_max_using_pointers.c
 * @brief Finds the minimum and maximum elements of an array using pointers.
 *
 * This program demonstrates passing pointers to a function
 * so that the function can return multiple values (minimum
 * and maximum elements of an array).
 *
 * @author Pritesh
 *
 */
#include <stdio.h>
int length;
int min, max;
/**
 * @brief Finds the minimum and maximum values in an array.
 *
 * The function traverses the array and updates the values
 * pointed to by @p min and @p max.
 *
 * @param a Array of integers.
 * @param length Number of elements in the array.
 * @param min Pointer to store the minimum value.
 * @param max Pointer to store the maximum value.
 */
//void minmax(int a[], int length, int *min, int *max)
void minmax(int* a, int length, int *min, int *max)
{
    int i;

    *min = a[0];
    *max = a[0];

    for (i = 1; i < length; i++)
    {
        if (a[i] > *max)
        {
            *max = a[i];
        }

        if (a[i] < *min)
        {
            *min = a[i];
        }
    }
    printf("Minimum = %d\n", *min);
    printf("Maximum = %d\n", *max);
}

int main()
{
    int a[] = {1, 2, 3, 4, 5, 4, 3, 6, 8, 9, 15};

    length = sizeof(a) / sizeof(a[0]);

    minmax(a, length, &min, &max);

    return 0;
}