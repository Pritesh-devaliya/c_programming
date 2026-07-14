/**
 * @brief Reads a string from the user using fgets() and prints it.
 *
 * This program accepts a string from standard input using the
 * fgets() function. The entered string is stored in the character
 * array `a` and then displayed on the screen.
 *
 * @note fgets() reads at most sizeof(a) - 1 characters and
 *       automatically appends the null terminator ('\0').
 *       If there is enough space, it also stores the newline
 *       character ('\n') when the user presses Enter.
 *
 * @return 0 Indicates successful program execution.
 */
#include <stdio.h>
int main()
{
    char a[20];
    printf("enter the string:");
    /// Read the string from standard input
    fgets(a, sizeof(a), stdin);
    printf("%s", a);
    return 0;
}
