#include <stdio.h>
/**
 * @brief Counts vowels, consonants, digits, and spaces in a string.
 *
 * This program reads a string from the user using fgets().
 * It then scans each character and counts:
 * - Vowels
 * - Consonants
 * - Digits
 * - Spaces
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    int vowels = 0, consonant = 0, count = 0, space = 0, i = 0;
    printf("enterthe string:");
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
                vowels++;
            else
                count++;
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
            if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
                vowels++;
            else
                count++;

        else if (str[i] >= '1' && str[i] <= '9')
        {
            count++;
        }

        else if (str[i] == ' ')
        {
            space++;
        }
        i++;
    }
    printf("\nNumber of vowels     : %d", vowels);
    printf("\nNumber of consonants : %d", consonant);
    printf("\nNumber of spaces     : %d", space);
    printf("\nNumber of digits     : %d", count);
    return 0;
}
