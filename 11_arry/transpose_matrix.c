/**
 * @file transpose_matrix.c
 * @brief Computes the transpose of a matrix.
 *
 * This program initializes a 2×2 matrix, computes its
 * transpose by interchanging rows and columns, and
 * displays the transposed matrix.
 *
 * @author Pritesh
 * @date 26-06-2026
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes a matrix, calculates its transpose,
 * and prints the transposed matrix.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    int a[2][2]={{1,2},{3,4}},  c[2][2];
    int rows, cols;
    int i, j;
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            c[j][i]=a[i][j];
        }
    }
    printf ("transpose metrix:\n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("%d ",c[i][j]);
        }
        printf ("\n");
    }
return 0;
}