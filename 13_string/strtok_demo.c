#include <stdio.h>
#include <string.h>
/**
 * @brief Splits a string into words using strtok().
 *
 * This program reads a string from the user using fgets()
 * and separates it into individual words using a space
 * (" ") as the delimiter. Each word (token) is printed
 * on a new line.
 *
 * @note strtok() modifies the original string by replacing
 *       each delimiter with a null character ('\0').
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    char *token;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

        // Split the string using space as delimiter
    token = strtok(str, " ");

    while (token != NULL)
    {
        printf("%s\n", token);
        token = strtok(NULL, " ");
    }

    return 0;
}