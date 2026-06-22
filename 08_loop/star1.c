//peramit pettan
#include <stdio.h>
int i, a, j;
int main()
{
    printf("enter the num:");
    scanf("%d", &a);

    for (i = 1; i <= a; i++)
    {
        for (j = 1; j <= 2 * a - 1; j++)
        {
            // if (j>=5-i && j<=3+i){
            if (j >= a - i && j <= a - 2 + i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}