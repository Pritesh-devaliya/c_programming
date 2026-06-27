/**
 * @file bubble_sort.c
 * @brief Sorts an array in ascending order using Bubble Sort.
 *
 * This program reads array elements from the user,
 * sorts them in ascending order using the Bubble Sort
 * algorithm, and displays the sorted array.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include<stdio.h>
/**
 * @brief Sorts and prints the array.
 *
 * @param a Integer array.
 * @param n Number of elements in the array.
 */
int i,j;
void element(int a[],int n)
{
  for (i=0;i<n;i++)
  {
    for (j=0;j<n;j++)
    {
        if(a[i]>a[i+1])
        {
            int temp = a[i];
            a[i] = a[i+1];
            a[i+1]= temp;
        }
    }
    

  }
   printf ("%d",a[i]);
}
/**
 * @brief Entry point of the program.
 *
 * Reads array elements and calls the sorting function.
 *
 * @return int Returns 0 on successful execution.
 */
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
