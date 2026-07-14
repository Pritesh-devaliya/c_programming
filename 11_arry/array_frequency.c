/**
 * @file array_frequency.c
 * @brief Finds the frequency of each element in an array.
 *
 * This program reads integer elements into an array and
 * counts how many times each unique element appears.
 * The frequency of each distinct element is then displayed.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user, calculates the
 * frequency of each unique element, and displays the results.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[100];
    int n, i, j, count, found;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nFrequency of each element:\n");

    for(i = 0; i < n; i++)
    {
        found = 0;

        // Check if the element has already been counted
        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 1)
        {
            continue;
        }

        count = 1;

        // Count occurrences of the current element
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }

        printf("%d occurs %d times\n", a[i], count);
    }

    return 0;
}