#include <stdio.h>

int main()
{
    int a[100];
    int n, i, j, k;
    int sum, maxSum;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    maxSum = a[0];

    // Find all possible subarrays
    for(i = 0; i < n; i++)
    {
        for(j = i; j < n; j++)
        {
            sum = 0;

            // Calculate sum of current subarray
            for(k = i; k <= j; k++)
            {
                sum = sum + a[k];
            }

            if(sum > maxSum)
            {
                maxSum = sum;
            }
        }
    }

    printf("Maximum Subarray Sum = %d\n", maxSum);

    return 0;
}