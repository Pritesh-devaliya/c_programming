/**
 * @brief Copies one string into another without using strcpy().
 *
 * This program initializes a source string `a` with "pritesh".
 * It copies each character from `a` to `b` using a loop and then
 * prints the copied string character by character.
 *
 * @note The null terminator ('\0') should also be copied to make
 *       `b` a valid C string.
 *
 * @return 0 Indicates successful program execution.
 */
#include <stdio.h>
    void copystr( char* a,char* b);
    /// Source string
    char a[10] = "pritesh";
    /// Destination string
    char b[10];
    int i;
    int main()
     {
       copystr(a,b);
      printf ("%s",a);
        return 0;
     }
     void copystr (char*a,char*b)
     {
    for (i = 0; a[i] != '\0'; i++)
    {
        b[i] = a[i];
    }
    // for (i = 0; a[i] != '\0'; i++)
    // {
    //     printf("%c", b[i]);
    // }
    
}