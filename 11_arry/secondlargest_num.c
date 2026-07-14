/**
 * @file second_largest.c
 * @brief Finds the second largest element in an array.
 *
 * This program reads integer elements into an array,
 * finds the largest and second largest elements,
 * and displays the second largest element.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>

/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user, determines the
 * second largest element, and displays the result.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    int a[100], n, i;
    int largest, secondLargest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    largest = a[0];
    secondLargest = a[0];

    
    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    
    for(i = 0; i < n; i++)
    {
        if(a[i] > secondLargest && a[i] < largest)
        {
            secondLargest = a[i];
        }
    }

    printf("Second Largest Element = %d\n", secondLargest);

    return 0;
}