/**
 * @file structure_padding.c
 * @brief Demonstrates structure padding and alignment in C.
 *
 * This program defines four different structures with the same
 * members arranged in different orders. It prints the size of
 * each structure to show how member ordering affects memory
 * usage because of compiler-inserted padding.
 *
 
 */
#include <stdio.h>
/**
 * @brief Structure A
 *
 * Member order:
 * - char
 * - int
 * - char
 *
 * This arrangement introduces padding before and after the
 * integer member for proper alignment.
 */
// Structure 1
struct A
{
    char a;
    int b;
    char c;
};

/**
 * @brief Structure B
 *
 * Member order:
 * - int
 * - char
 * - char
 *
 * This arrangement reduces internal padding compared to
 * Structure A.
 */

// Structure 2
struct B
{
    int b;
    char a;
    char c;
};

// Structure 3

/**
 * @brief Structure C
 *
 * Member order:
 * - char
 * - char
 * - int
 *
 * Two consecutive characters reduce padding before the
 * integer member.
 */
struct C
{
    char a;
    char b;
    int c;
};

// Structure 4

**
 * @brief Structure D
 *
 * Member order:
 * - double
 * - int
 * - char
 *
 * Since the largest member is a double, the structure is
 * aligned according to the alignment requirement of double.
 */
struct D
{
    double d;
    int i;
    char c;
};

/**
 * @brief Entry point of the program.
 *
 * Displays the size of each structure to demonstrate the
 * effects of structure padding and alignment.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    printf("Structure Padding Demonstration\n\n");

    printf("Size of struct A = %zu bytes\n", sizeof(struct A));
    printf("Size of struct B = %zu bytes\n", sizeof(struct B));
    printf("Size of struct C = %zu bytes\n", sizeof(struct C));
    printf("Size of struct D = %zu bytes\n", sizeof(struct D));

    return 0;
}