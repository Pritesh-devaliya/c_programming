/**
 * @file math_operations_struct.c
 * @brief Demonstrates the use of a function pointer inside a structure.
 *
 * This program stores different mathematical operation functions
 * (addition, subtraction, and multiplication) in a function pointer
 * contained within a structure and invokes them one by one.
 */
#include <stdio.h>
int a, b;
typedef struct
{
    void (*op)(int a, int b);
} match_t;
void add(int a, int b)
{
    printf("\n%d", a + b);
}

void sub(int a, int b)
{
    printf("\n%d", a - b);
}

void mul(int a, int b)
{
    printf("\n%d", a * b);
}
/**
 * @brief Program entry point.
 *
 * Reads two integers from the user, assigns different mathematical
 * functions to the structure's function pointer, and invokes each one.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    match_t m;
    printf("entr te two num:");
    scanf("%d%d", &a, &b);
    m.op = add;
    m.op(a, b);
    m.op = sub;
    m.op(a, b);
    m.op = mul;
    m.op(a, b);
    return 0;
}