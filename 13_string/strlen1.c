#include <stdio.h>

int main()
{
    char str[5][20];
    int i, j;
    int len, max = 0, min = 0;
    int maxLen = 0, minLen = 0;

    printf("Enter 5 strings:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%s", str[i]);
    }

    // Find length of first string
    while (str[0][minLen] != '\0')
    {
        minLen++;
    }
    maxLen = minLen;

    // Find longest and shortest string
    for (i = 1; i < 5; i++)
    {
        len = 0;

        while (str[i][len] != '\0')
        {
            len++;
        }

        if (len > maxLen)
        {
            maxLen = len;
            max = i;
        }

        if (len < minLen)
        {
            minLen = len;
            min = i;
        }
    }

    printf("\nLongest String  : %s\n", str[max]);
    printf("Shortest String : %s\n", str[min]);

    return 0;
}