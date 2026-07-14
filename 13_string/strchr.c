#include <stdio.h>
#include <string.h>
/**
 * @brief Finds the first occurrence of a character using strchr().
 *
 * This program searches for the first occurrence of the character
 * 'g' in the string "program" using the strchr() library function.
 * It then prints the substring starting from the found character.
 *
 * @note If the specified character is not found, strchr() returns
 *       NULL.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[] = "program";
     /// Print the substring starting from the first occurrence of 'g'
    printf("%s", strchr(str, 'g'));

    return 0;
}

