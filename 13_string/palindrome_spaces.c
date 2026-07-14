

#include <stdio.h>
#include <string.h>
#include <ctype.h>
/**
 * @brief Checks whether a string is a palindrome.
 *
 * This program reads a string from the user and determines
 * whether it is a palindrome while ignoring spaces,
 * punctuation, and differences in letter case.
 *
 * It uses two pointers (indices), one starting from the
 * beginning of the string and the other from the end.
 * Only alphanumeric characters are compared.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    int left = 0, right;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    right = strlen(str) - 1;

    // Remove newline if present
    if (str[right] == '\n')
    {
        str[right] = '\0';
        right--;
    }

    while (left < right)
    {
        // Skip non-alphanumeric characters from the left
        while (left < right && !isalnum(str[left]))
        {
            left++;
        }

        // Skip non-alphanumeric characters from the right
        while (left < right && !isalnum(str[right]))
        {
            right--;
        }

        // Compare characters (ignoring case)
        if (tolower(str[left]) != tolower(str[right]))
        {
            printf("The string is NOT a palindrome.\n");
            return 0;
        }

        left++;
        right--;
    }

    printf("The string is a palindrome.\n");

    return 0;
}