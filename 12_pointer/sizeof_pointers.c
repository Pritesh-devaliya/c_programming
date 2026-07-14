/**
 * @file pointer_data_type_size.c
 * @brief Demonstrates how to determine the size of data types using pointers.
 *
 * This program declares variables of different data types and
 * creates pointers to them. It uses the sizeof operator with
 * dereferenced pointers to display the size of each data type.
 *
 * @author Pritesh
 * @date 27-06-2026
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Declares variables of different data types, initializes pointers
 * to those variables, and prints the size of each data type using
 * the sizeof operator.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a;
    float b;
    char c;
    double d;

    int *iptr = &a;
    float *fptr = &b;
    char *cptr = &c;
    double *dptr = &d;

    
    printf("Size of int    = %zu bytes\n", sizeof(*iptr));
    printf("Size of float  = %zu bytes\n", sizeof(*fptr));
    printf("Size of char   = %zu bytes\n", sizeof(*cptr));
    printf("Size of double = %zu bytes\n", sizeof(*dptr));

    return 0;
}