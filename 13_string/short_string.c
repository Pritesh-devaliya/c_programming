#include <stdio.h>
/**
 * @brief Sorts five strings in alphabetical order.
 *
 * This program reads five strings from the user and sorts
 * them in ascending (alphabetical) order without using
 * strcmp() or strcpy(). It compares characters one by one
 * and swaps the complete strings when necessary.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[5][20], temp;
    int i, j, k;

    printf("Enter 5 strings:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%s", str[i]);
    }

    // Sort strings
    for (i = 0; i < 5; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            k = 0;

           
             while (str[i][k] == str[j][k] )
            {
                k++;
            }

            if (str[i][k] > str[j][k])
            {
                k = 0;

                while (1)
                {
                    temp = str[i][k];
                    str[i][k] = str[j][k];
                    str[j][k] = temp;

                    if (str[i][k] == '\0' && str[j][k] == '\0')
                        break;

                    k++;
                }
            }
        }
    }

    printf("\nStrings in Alphabetical Order:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}