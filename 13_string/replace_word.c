#include <stdio.h>
#include <string.h>

int main()
{
    char str[200];
    char oldWord[50];
    char newWord[50];
    char result[200];
    char *pos;
    int index;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);



    printf("Enter the word to find: ");
    scanf("%s", oldWord);

    printf("Enter the replacement word: ");
    scanf("%s", newWord);

    // Find the first occurrence of oldWord
    pos = strstr(str, oldWord);

    if (pos != NULL)
    {
        index = pos - str;

        // Copy the part before the old word
        strncpy(result, str, index);
        result[index] = '\0';

        // Append the new word
        strcat(result, newWord);

        // Append the remaining part of the string
        strcat(result, pos + strlen(oldWord));

        printf("\nUpdated String: %s\n", result);
    }
    else
    {
        printf("\nWord not found.\n");
    }

    return 0;
}