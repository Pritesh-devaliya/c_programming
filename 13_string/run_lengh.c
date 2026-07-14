#include <stdio.h>
int main()
{
    char str[100];
    int i = 0, count = 0;
    printf("enter the string:");
    // scanf ("%s",str);
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
    {
        count = 1;
        while (str[i] == str[i + 1])
        {
            count++;
            i++;
        }
        printf("%c%d", str[i], count);
        i++;
    }

    return 0;
}