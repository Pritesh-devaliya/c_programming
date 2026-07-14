/**
 * @file diagonal_sum.c
 * @brief Calculates the sum of the principal diagonal elements of a square matrix.
 *
 * This program reads a square matrix from the user and
 * calculates the sum of its principal (main) diagonal elements.
 *
 * The principal diagonal consists of the elements where
 * the row index and column index are equal (i == j).
 *
 * @author Pritesh
 * @date 26-06-2026
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads the order and elements of a square matrix,
 * computes the sum of the principal diagonal elements,
 * and displays the result.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[10][10];
    int n, i, j, sum = 0;

    printf("Enter the order of the matrix: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Find sum of principal diagonal
    for(i = 0; i < n; i++)
    {
        sum = sum + a[i][i];
    }

    printf("Sum of diagonal elements = %d\n", sum);

    return 0;
}