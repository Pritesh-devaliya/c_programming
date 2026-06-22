#include <stdio.h>

int main()
{
    int i, n, flag = 0;
    printf("enter the num:");
    scanf("%d", &n);
    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
        printf("%d is prime", n);

    else
        printf("%d is notprime", n);

    return 0;
}