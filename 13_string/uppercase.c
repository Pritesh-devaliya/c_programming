#include <stdio.h>
void uppercase(char *str);
/**
 * @brief Converts a string from lowercase to uppercase.
 *
 * This program reads a string from the user and converts
 * all lowercase alphabetic characters ('a' to 'z') into
 * uppercase ('A' to 'Z') without using library functions.
 *
 * @note The conversion is performed by subtracting 32 from
 *       the ASCII value of each lowercase letter.
 *
 * @return 0 Indicates successful program execution.
 */
char str[30];
    int i;
int main()
{
   
    printf("enter the character:");
    scanf("%s", str);
    uppercase(str);
    return 0;
}
void uppercase(char *str){
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }
    printf("%s", str);
    
}