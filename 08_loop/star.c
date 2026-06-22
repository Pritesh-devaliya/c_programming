//star patten


#include <stdio.h>

int main()
{
    int n, i, j, k;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        // print spaces
        for (j = i; j < n; j++)
        {
            printf(" ");
        }

        // print stars
        for (k = 1; k <= (2 * i - 1); k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}