/**
 * @file array_first_element_pointer.c
 * @brief Demonstrates accessing the first element of an array using a pointer.
 *
 * This program shows that the array name represents the
 * address of the first element. It assigns a value to the
 * first element using pointer dereferencing and prints it.
 *
 * @author Pritesh
 * 
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Declares an integer array, assigns a value to its first
 * element using the dereference operator (*), and prints
 * the value.
 *
 * @return int Returns 0 on successful execution.
 */
int main (){
    int a[5];
    *a = 10;
    printf ("%d",a[0]);
    return 0;

}