//pascal 
#include <stdio.h>
int main()
{
    int n, s, i, j, c;
    printf("enter the num:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf(" ");
        for (j = 0; j < i; j++)
        {
            if (i == 0 || j == 0)
                c = 1;
            else
                c = (c * (i - j + 1)) / j;
            printf("%d ", c);
        }
        printf("\n");
    }
}