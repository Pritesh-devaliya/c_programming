/**
 * @file sum_array_using_pointer.c
 * @brief Calculates the sum of array elements using a pointer.
 *
 * This program demonstrates how to traverse an array using
 * a pointer. It prints each element and calculates the sum
 * of all elements using pointer arithmetic.
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes an integer array, traverses it using a pointer,
 * prints each element, and calculates the sum of all elements.
 *
 * @return int Returns 0 on successful execution.
 */
int main (){
    int a[]= {1,2,3,4,5,6,7,8,9};
    int sum =0,*p;
    for (p= &a[0];p<&a[9];p++){
        sum = sum + *p;
        printf ("%d ",*p);

    }
     printf ("\n%d ",sum);
  return 0;
}