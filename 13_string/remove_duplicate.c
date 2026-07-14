#include <stdio.h>
/**
 * @brief Removes duplicate characters from a string.
 *
 * This program reads a string using fgets(), removes the
 * newline character (if present), and then removes duplicate
 * characters without using any library functions. The first
 * occurrence of each character is kept, while subsequent
 * duplicates are removed.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    int i, j, k;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline character
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
    }

    // Remove duplicate characters
    for (i = 0; str[i] != '\0'; i++)
    {
        for (j = i + 1; str[j] != '\0'; )
        {
            if (str[i] == str[j])
            {
                // Shift characters to the left
                for (k = j; str[k] != '\0'; k++)
                {
                    str[k] = str[k + 1];
                }
            }
            else
            {
                j++;
            }
        }
    }

    printf("String after removing duplicates: %s\n", str);

    return 0;
}