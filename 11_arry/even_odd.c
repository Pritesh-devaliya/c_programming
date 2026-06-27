/**
 * @file even_odd_array.c
 * @brief Displays even and odd numbers from an array.
 *
 * This program reads integer elements into an array and
 * prints all even numbers followed by all odd numbers.
 *
 * @author Pritesh
 * @date 26-06-2026
 */

#include<stdio.h>
/**
 * @brief Prints even and odd elements of an array.
 *
 * This function traverses the array twice:
 * - First, it prints all even numbers.
 * - Then, it prints all odd numbers.
 *
 * @param a Array of integers.
 * @param n Number of elements in the array.
 */
int i,n;
int element(int a[],int n)
{
    printf ("evennum are:");
   for (i=0;i<n;i++)
   {
    if (a[i] % 2 == 0)
    
        printf("%d",a[i]);
   }
    
   
   printf("\nddnum are :");
   
     for (i=0;i<n;i++)
   {
    if (a[i] % 2 != 0)
    
        printf("%d",a[i]);
    
   }
}
int main()
{
    int a[100], n;
    printf("enter the total elemnt:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
     element(a, n);
    
    return 0;
}