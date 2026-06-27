/**
 * @file duplicate_digit.c
 * @brief Checks whether a number contains any repeated digits.
 *
 * This program reads an integer from the user and determines
 * whether any digit appears more than once in the number.
 * It uses an array of size 10 to track the occurrence of
 * digits from 0 to 9.
 *
 * @author Pritesh
 * @date 25-06-2026
 *
 * @note
 * Input:  Integer number
 * Output: "yes" if duplicate digits are found,
 *         "no" otherwise.
 */
#include <stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads a number from the user and checks for duplicate digits.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    int a[10] = {0};
    int n;
    printf("enter the num:");
    scanf("%d", &n);
    int rem;
    while (n != 0)
    {
        n = n % 10;
        if (a[rem] == 1)
            break;
        a[rem] = 1;
        n = n / 10;
    }
    if (n > 0)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
    return 0;
}