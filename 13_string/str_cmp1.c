#include <stdio.h>
#include<string.h>
/**
 * @brief Compares two strings without using strcmp().
 *
 * This program compares two strings character by character.
 * If all corresponding characters are the same, it prints
 * "Same string"; otherwise, it prints "Not same string".
 *
 * @return 0 Indicates successful program execution.
 */
int i,  flag = 0;
void campare(char *a, char *b);
int main()
{
    char a[20];
    char b[20];
    printf("enter the name:");
     fgets(a, sizeof(a), stdin);
    printf("enter the second name:");
     fgets(b, sizeof(b), stdin);
    campare(a, b);
    return 0;
}
void campare(char *a, char *b)
{
    if (a[i] == '\0' && b[i] == '\0')
    {
        printf("string is not same");
        return ;
    }
    for (i = 0; a[i] != '\0'; i++)
    {
        for (i = 0; b[i] != '\0'; i++)
        {
            if (a[i] != b[i])
            {
                flag = 1;
            }
        }
       
    }
     if (flag == 0)
            printf("same string");
        else
            printf("not same string");
}
