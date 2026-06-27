/**
 * @file binary_search.c
 * @brief Searches an element in a sorted array using Binary Search.
 *
 * This program accepts a sorted array from the user and searches
 * for a given element using the Binary Search algorithm. If the
 * element is found, its position is displayed; otherwise, a
 * "not found" message is shown.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads the array size, array elements (in sorted order),
 * and the search key. It performs Binary Search to find
 * the specified element.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int arr[100], n, key;
    int low, high, mid;
    int found = 0;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements in sorted order:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            printf("Element found at position %d\n", mid + 1);
            found = 1;
            break;
        }
        else if(key > arr[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element not found.\n");
    }

    return 0;
}