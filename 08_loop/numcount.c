//count num
#include <stdio.h>

int main()
{
    int num, temp, count = 0;

    printf("Enter the number: ");
    scanf("%d", &num);

    temp = num;

    while (temp != 0)
    {
        count++;        // increase count
        temp = temp / 10;
    }

    printf("Total digits = %d\n", count);

    return 0;
}