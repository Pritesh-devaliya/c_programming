#include <stdio.h>
/**
 * @brief Removes all spaces from a string.
 *
 * This program reads a string from the user using fgets().
 * It then removes every space character by copying only the
 * non-space characters to the beginning of the same array.
 * Finally, it prints the modified string.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    int i = 0, j = 0;
    printf("enter the char:");
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
    {
        if (str[i] != ' ')
        {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
    printf("%s", str);
    return 0;
}