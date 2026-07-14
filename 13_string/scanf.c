#include <stdio.h>
/**
 * @brief Reads and displays a string using scanf().
 *
 * This program prompts the user to enter a name, stores it
 * in a character array using scanf(), and then prints the
 * entered name.
 *
 * @note scanf("%s") reads characters until it encounters
 *       whitespace (space, tab, or newline). It does not
 *       read names containing spaces. Use fgets() if you
 *       want to read a full line.
 *
 * @return 0 Indicates successful program execution.
 */
int main (){
    char a[20];
    printf ("enter the name:");
    scanf ("%s",a);
    printf ("%s",a);
    return 0;

}