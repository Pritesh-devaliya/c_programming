/**
 * @file reverse_array.c
 * @brief Reverses the elements of an array.
 *
 * This program reads integer elements into an array,
 * reverses the array using the swapping method,
 * and displays the reversed array.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Reverses the array elements.
 *
 * This function swaps the first element with the last,
 * the second element with the second last, and so on,
 * then prints the reversed array.
 *
 * @param a Integer array.
 * @param n Number of elements in the array.
 */
int i, temp, n;
int reverse(int a[], int n)
{
    for (i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - i - 1];
        a[n - i - 1] = temp;
    }
     for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

}
int main()
{
    int a[100];
    printf("enter the total elemnt:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    reverse(a, n);
    
   

    return 0;
}