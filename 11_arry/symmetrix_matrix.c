/**
 * @file symmetric_matrix.c
 * @brief Checks whether a square matrix is symmetric.
 *
 * This program reads a square matrix and checks whether
 * it is symmetric. A matrix is symmetric if
 * a[i][j] == a[j][i] for all valid indices.
 *
 * @author Pritesh
 * @date 26-06-2026
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads a matrix, verifies whether it is square,
 * and checks if it is symmetric.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[10][10], b[10][10], c[10][10];
    int rows, cols;
    int i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    printf("Enter the elements of the first matrix:\n");
    for (i=0;i<rows;i++){
     for (j=0;j<cols;j++){
        scanf ("%d",&a[i][j]);
     }
    }
    printf ("before:\n");
    for (i=0;i<rows;i++){
     for (j=0;j<cols;j++){
        printf ("%d ",a[i][j]);
     }
    }
    if (a[i][j] == a[j][i])
    printf("symmetrix matrix");
    else
    printf ("not symmetrixmatrix");
    return 0;
}