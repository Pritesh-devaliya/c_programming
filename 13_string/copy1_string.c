#include <stdio.h>
#include <string.h>
/**
 * @brief Copies one string to another using the strcpy() function.
 *
 * This program initializes a source string `a` with "Pritesh".
 * It then uses the strcpy() library function to copy the contents
 * of `a` into the destination string `b` and prints both strings.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char a[20] = "Pritesh";
    char b[20];
    /// Copy the source string into the destination string
    strcpy(b, a);

    printf("String a: %s\n", a);
    printf("String b: %s\n", b);

    return 0;
}