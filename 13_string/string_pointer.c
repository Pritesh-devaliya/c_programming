#include <stdio.h>
/**
 * @brief Prints each character of a string and converts it to uppercase.
 *
 * This program reads a string from the user and uses a character
 * pointer to traverse the string. Each character is printed one by
 * one. If a character is a lowercase letter, it is converted to its
 * uppercase equivalent by modifying the original string.
 *
 * @note The conversion is performed by subtracting 32 from the ASCII
 *       value of lowercase letters ('a' to 'z').
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[50];
    char *ptr = &str[0];

    printf("Enter a string: ");
    scanf("%s", str);



    printf("\nCharacters in the string:\n");

    while (*ptr != '\0')
    {
        printf("%c ", *ptr);

        // Convert lowercase letters to uppercase
        if (*ptr >= 'a' && *ptr <= 'z')
        {
            *ptr = *ptr - 32;
        }

        ptr++;
    }

    printf("\n\nModified String: %s\n", str);

    return 0;
}