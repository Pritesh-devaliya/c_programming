
/**
 * @file matrix_multiplication.c
 * @brief Performs multiplication of two matrices.
 *
 * This program reads two matrices from the user, checks whether
 * matrix multiplication is possible, performs the multiplication,
 * and displays the resulting product matrix.
 *
 * Matrix multiplication is possible only when:
 * Number of columns of Matrix A = Number of rows of Matrix B.
 *
 * @author Pritesh
 * @date 26-06-2026
 */


#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads the dimensions and elements of two matrices,
 * verifies whether multiplication is possible, computes
 * the product matrix, and displays the result.
 *
 * @return int Returns 0 on successful execution.
 */

#define MAX 10

int main()
{
    int a[MAX][MAX], b[MAX][MAX], product[MAX][MAX];
    int arows, acoloms, brows, bcoloms;
    int i, j, k, sum;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d%d", &arows, &acoloms);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d%d", &brows, &bcoloms);

    // Check multiplication condition
    if (acoloms != brows)
    {
        printf("Matrix multiplication is not possible.\n");
        return 0;
    }

    // Input Matrix A
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < arows; i++)
    {
        for (j = 0; j < acoloms; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input Matrix B
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < brows; i++)
    {
        for (j = 0; j < bcoloms; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix Multiplication
    for (i = 0; i < arows; i++)
    {
        for (j = 0; j < bcoloms; j++)
        {
            sum = 0;

            for (k = 0; k < acoloms; k++)
            {
                sum = sum + a[i][k] * b[k][j];
            }

            product[i][j] = sum;
        }
    }

    // Print Product Matrix
    printf("\nProduct Matrix:\n");

    for (i = 0; i < arows; i++)
    {
        for (j = 0; j < bcoloms; j++)
        {
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}