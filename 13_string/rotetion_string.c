#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[200];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // Check if lengths are equal
    if (strlen(str1) != strlen(str2))
    {
        printf("Not a Rotation\n");
        return 0;
    }

    // Copy first string into temp
    strcpy(temp, str1);

    // Concatenate first string again
    strcat(temp, str1);

    // Search second string inside temp
    if (strstr(temp, str2) != NULL)
        printf("Rotation\n");
    else
        printf("Not a Rotation\n");

    return 0;
}