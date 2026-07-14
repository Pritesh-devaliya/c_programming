/**
 * @brief Prints the characters of a constant string one by one.
 *
 * This program stores the string "pritesh" in a constant character array
 * and uses a loop to print each character until the null character ('\0')
 * is reached.
 *
 * @return 0 Indicates successful program execution.
 */
#include <stdio.h>
int main()
{
    int i;
    /// Constant character array initialized with the string "pritesh"
    char const a[2] = "pritesh";
    /// Print each character of the string until the null terminator
    for (i = 0; a[i]; i++)
    {
        printf("%c", a[i]);
    }
    return 0;
}
