#include <stdio.h>
/**
 * @brief Prints all uppercase English alphabets using putchar().
 *
 * This program uses a loop to print the uppercase letters
 * from 'A' to 'Z'. Each character is displayed using the
 * putchar() function, followed by a space.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char ch;
    /// Loop through uppercase letters from 'A' to 'Z'
    for(ch = 'A'; ch <= 'Z'; ch++)
    {
          /// Print the current character
        putchar(ch);
        /// Print a space after each character
        putchar(' ');
    }

    return 0;
}