#include <stdio.h>
/**
 * @brief Checks whether a string is a palindrome.
 *
 * This program calculates the length of a string without using
 * strlen(). It then compares characters from the beginning and
 * the end of the string. If all corresponding characters match,
 * the string is a palindrome.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[20] = "saras";
    int i, lenth, flage = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        lenth++;
    }
    for (i = 0; str[i] = i / 2; i++)
    {
        if (str[i] != str[lenth - 1 - i])
        {
            flage = 1;
        }
    }
    if (flage == 1)
    {
        printf("not palidrome");
    }
    else
    {
        printf("palindrome ");
    }
    return 0;
}