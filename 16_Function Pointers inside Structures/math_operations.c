/**
 * @file math_operations.c
 * @brief Demonstrates function pointers inside a structure.
 *
 * This program defines a structure containing a function pointer.
 * The function pointer is assigned to different arithmetic functions
 * (addition and subtraction) at runtime.
 */

#include <stdio.h>
typedef struct
{
  void (*opretion)(int a, int b);
} mathops_t;
/**
 * @brief Adds two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 *
 * @return void
 */
void add(int a, int b)
{
  printf("%d", a + b);
}
void subtract(int a, int b)
{
  printf("%d", a - b);
}
/**
 * @brief Program entry point.
 *
 * Demonstrates assigning different functions to a function
 * pointer stored inside a structure and calling them.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
  mathops_t s1;
  int a = 5;
  int b = 10;
  s1.opretion = add;
  s1.opretion(a, b);
  s1.opretion = subtract;
  s1.opretion(a, b);
}
