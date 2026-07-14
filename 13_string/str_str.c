#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char sub[50];

    printf("Enter the main string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter the substring: ");
    fgets(sub, sizeof(sub), stdin);

    // Remove newline characters
    str[strcspn(str, "\n")] = '\0';
    sub[strcspn(sub, "\n")] = '\0';

    char *ptr = strstr(str, sub);

    if (ptr != NULL)
    {
        printf("Substring found.\n");
        
        printf("Remaining string: %s\n", ptr);
    }
    else
    {
        printf("Substring not found.\n");
    }

    return 0;
}