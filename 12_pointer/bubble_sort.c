#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;
    int *p;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    p = a;   // Pointer points to the first element of the array

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", p + i);
    }

    // Bubble Sort using pointers
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (*(p + j) > *(p + j + 1))
            {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }

    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}