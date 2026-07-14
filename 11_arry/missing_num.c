#include <stdio.h>

int main()
{
    int a[100];
    int n, i;
    int sum = 0, total = 0, missing;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n - 1);

    for(i = 0; i < n - 1; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    total = n * (n + 1) / 2;

    missing = total - sum;

    printf("Missing number = %d\n", missing);

    return 0;
}