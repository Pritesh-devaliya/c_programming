#include <stdio.h>
#include <string.h>
/**
 * @brief Concatenates two strings using strcat().
 *
 * This program reads two strings from the user and appends
 * the second string to the end of the first string using
 * the strcat() library function. The resulting string is
 * then displayed.
 *
 * @note The destination array (`str1`) must have enough
 *       space to hold both strings and the null terminator.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str1[20];
    char str2[20];
    printf("enter the name:");
    scanf("%s", str1);
    printf("enter the second name:");
    scanf("%s", str2);
    strcat(str1, str2);
    printf("%s", str1);
    return 0;
}
