#include <stdio.h>

int main()
{
    char str[100];
    char sub[50];
    char temp[50];
    int i, j, k, t, found = 0;

    printf("Enter the main string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter the substring: ");
    fgets(sub, sizeof(sub), stdin);

    // Remove newline from str
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
    }

    // Remove newline from sub
    for (i = 0; sub[i] != '\0'; i++)
    {
        if (sub[i] == '\n')
        {
            sub[i] = '\0';
            break;
        }
    }

    for (i = 0; str[i] != '\0'; i++)
    {
        j = 0;

        while (sub[j] != '\0' && str[i + j] == sub[j])
        {
            j++;
        }

        if (sub[j] == '\0')
        {
            found = 1;

            t = 0;
            for (k = i; str[k] != '\0' && str[k] != ' '; k++)
            {
                temp[t++] = str[k];
            }
            temp[t] = '\0';

            printf("Substring found: %s\n", temp);
            break;
        }
    }

    if (!found)
    {
        printf("Substring not found.\n");
    }

    return 0;
}