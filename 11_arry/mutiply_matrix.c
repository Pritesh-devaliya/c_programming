/**
 * @file matrix_elementwise_multiplication.c
 * @brief Performs element-wise multiplication of two matrices.
 *
 * This program reads two matrices of the same dimensions,
 * multiplies their corresponding elements, and displays
 * the resultant matrix.
 *
 * Note:
 * This is element-wise multiplication, not matrix multiplication.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads the dimensions and elements of two matrices,
 * performs element-wise multiplication, and displays
 * the resultant matrix.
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

     printf("Enter the elements of the second matrix:\n");
    for (i=0;i<rows;i++){
     for (j=0;j<cols;j++){
        scanf ("%d",&b[i][j]);
     }
    }
    
    for (i=0;i<rows;i++){
     for (j=0;j<cols;j++){
        c[i][j]=a[i][j]*b[i][j];
     }
    }

    for (i=0;i<rows;i++){
     for (j=0;j<cols;j++){
        printf ("%d ",c[i][j]);
     }
     printf("\n");
    }

    return 0;
}