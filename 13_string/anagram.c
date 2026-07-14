#include <stdio.h>
#include <string.h>


/**
 * @brief Checks whether two strings are anagrams.
 *
 * This program reads two strings from the user and checks
 * whether they are anagrams. Two strings are anagrams if
 * they contain the same characters with the same frequency,
 * regardless of their order.
 *
 * @note This program marks matched characters in the second
 *       string with '*' to avoid matching the same character
 *       more than once.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str1[100], str2[100];
    int i, j, len1, len2, found;
    printf("enter the first strng:");
    scanf("%s", str1);
    printf("enter the second strng:");
    scanf("%s", str2);
    len1 = strlen(str1);
    len2 = strlen(str2);
    if (len1 != len2)
    {
        printf("not anagram");
        return 0;
    }
    for (i = 0; i < len1; i++)
    {
        found = 0;
        for (j = 0; j < len2; j++)
        {
            if (str1[i] == str2[j])
            {
                found = 1;
                str2[j] = '*'; // Mark the character as used
                break;
            }
        }
    }
    if (found == 0)
    {
        printf("not anagram");
    }
    else
    {
        printf("anagram");
    }
    return 0;
}