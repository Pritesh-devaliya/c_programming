/**
 * @file pointer_dereference.c
 * @brief Demonstrates basic pointer declaration and dereferencing.
 *
 * This program declares an integer variable, stores its
 * address in a pointer, and prints the value using the
 * dereference operator (*).
 *
 * @author Pritesh
 * 
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Declares an integer variable, initializes a pointer with
 * its address, and prints the value through the pointer.
 *
 * @return int Returns 0 on successful execution.
 */
int main (){
    int a =10;
    int *ptr = &a;
    printf ("%d ",*ptr);
  return 0;
}