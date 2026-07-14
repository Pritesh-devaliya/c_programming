#include <stdio.h>

void copy(char str1[], char str2[]);

int main()
{
    char str1[20];
    char str2[20];

    printf("Enter the string: ");
    scanf("%19s", str1);

    copy(str1, str2);

    printf("Copied string: %s\n", str2);

    return 0;
}

void copy(char str1[], char str2[])
{
    int i = 0;

    while (str1[i] != '\0')
    {
        str2[i] = str1[i];
        i++;
    }

    // Copy the null character
    str2[i] = '\0';
}