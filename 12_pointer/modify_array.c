/**
 * @file modify_array_using_pointers.c
 * @brief Modifies array elements using pointers.
 *
 * This program demonstrates how to pass an array to a function
 * using a pointer. Each element of the array is multiplied by
 * 2 using pointer arithmetic, and the modified array is displayed.
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**struct calculater c1[]=add,mul;
 * @brief Multiplies each element of the array by 2.
 *
 * This function receives the base address of an array and
 * modifies its elements using pointer arithmetic.
 *
 * @param a Pointer to the first element of the array.
 * @param n Number of elements in the array.
 */
int i;

void modifyArray(int *a, int n)
{
    for (i = 0; i < n; i++)
    {
        //*(a + i) = *(a + i) * 2;
        a[i] = a[i]*2;
    }

    printf("Modified Array:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(a + i));
    }
}

int main()
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 89, 1, 10};

    modifyArray(a, 10);

    return 0;
}