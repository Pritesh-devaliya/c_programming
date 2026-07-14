/**
 * @file palindrome_array.c
 * @brief Checks whether an array is a palindrome.
 *
 * This program reads elements into an array and checks
 * whether the array is a palindrome by comparing elements
 * from the beginning and the end.
 *
 * @author Pritesh
 * @date 26-06-2026
 */
#include<stdio.h>
/**
 * @brief Entry point of the program.
 *
 * Reads array elements from the user and determines
 * whether the array is a palindrome.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    int a[30];
    int n1,i,flag =1;

    printf("Enter the first number of elements: ");
    scanf("%d", &n1);

    printf("Enter the elements:\n");
    for (i = 0; i < n1; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i=0;i<=n1/2;i++){
        if (a[i]!=a[n1-i-1])
        {
          flag = 0;
          break;
        }
       
    }
    if (flag ==1){
        printf ("palindrome");
    }
    else {
         printf ("not palindrome");
    }

    return 0;
}