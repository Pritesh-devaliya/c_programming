/**
 * @file matrix_row_column_sum.c
 * @brief Calculates the sum of each row and each column of a 5x5 matrix.
 *
 * This program initializes a 5x5 integer matrix, calculates
 * the sum of each row and each column, and displays the results.
 *
 * @author Pritesh
 * @date 26-06-2026
 */

#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Initializes a 5x5 matrix, computes the sum of every row
 * and every column, and prints the results.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
  int i, sum = 0, j, sum1 = 0;
  int a[5][5] = {{1, 2, 3, 4, 5},
                 {6, 7, 8, 9, 10},
                 {1, 2, 3, 4, 5},
                 {6, 7, 8, 9, 10},
                 {1, 2, 3, 4, 5}};

  printf("row total");
  for (i = 0; i < 5; i++)
  {

    for (j = 0; j < 5; j++)
    {
      sum = sum + a[i][j];
    }
    printf("%d ", sum);
    sum = 0;
  }
  printf("colom total");

  for (j = 0; j < 5; j++)
  {

    for (i = 0; i < 5; i++)
    {
      sum = sum + a[i][j];
    }
    printf("%d ", sum);
    sum = 0;
  }
  return 0;
}