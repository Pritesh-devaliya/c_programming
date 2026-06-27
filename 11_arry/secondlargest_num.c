#include <stdio.h>

int main()
{
    int a[100], n, i;
    int largest, secondLargest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    largest = a[0];
    secondLargest = a[0];

    
    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    
    for(i = 0; i < n; i++)
    {
        if(a[i] > secondLargest && a[i] < largest)
        {
            secondLargest = a[i];
        }
    }

    printf("Second Largest Element = %d\n", secondLargest);

    return 0;
}