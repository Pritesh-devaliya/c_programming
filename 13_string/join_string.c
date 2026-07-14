/**
 * @brief Concatenates two strings without using strcat().
 *
 * This program copies the first string (`a`) into the destination
 * string (`c`). It then appends the second string (`b`) to the end
 * of `c` and prints the concatenated string.
 *
 * @note The null terminator ('\0') is added at the end of the
 *       destination string to make it a valid C string.
 *
 * @return 0 Indicates successful program execution.
 */
#include <stdio.h>
void join (char a[], char b[]);
 char a[10] = "aadi";
    char b[10] = "manav";
     /// Destination string
    char c[20];
    int i, j;

int main()
{
    join(a,b);
    return 0;
}
   void join(char a[],char b[]){
    // Copy string a to c
    for (i = 0; a[i] != '\0'; i++)
    {
        c[i] = a[i];
    }

    // Copy string b after a
    for (j = 0; b[j] != '\0'; j++)
    {
        c[i] = b[j];
        i++;
    }

    

    printf("Joined string: %s\n", c);

    
}