#include <stdio.h>
 char str[30];
    int i;
    void lowercase (char *str);
/**
 * @brief Converts a string from uppercase to lowercase.
 *
 * This program reads a string from the user and converts
 * all uppercase alphabetic characters ('A' to 'Z') into
 * lowercase ('a' to 'z') without using library functions.
 *
 * @note The conversion is done by adding 32 to the ASCII
 *       value of each uppercase letter.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[30];
    int i;
    printf("enter the character:");
    scanf("%s", str);
    lowercase(str);
    return 0;
}
   void lowercase (char *str){
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
    }
    printf("%s", str);
    
}