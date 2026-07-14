#include <stdio.h>

// Function prototype
void length(char *str);

int main()
{
    char str[30];

    length(str);

    return 0;
}

// Function to find string length
void length(char *str)
{
    int i;

    printf("Enter the string: ");
    scanf("%29s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        // Count characters
    }

    printf("Length is : %d\n", i);
    printf("String size : %zu bytes\n", sizeof(str));
}