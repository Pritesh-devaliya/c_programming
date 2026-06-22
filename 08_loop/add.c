// add two value without uses + opraret
#include <stdio.h>

int main()
{
    int x, y;
    printf("enter the two num:");
    scanf("%d%d", &x, &y);
    while (y != 0)
    {
        x++;
        y--;
    }
    printf("sum of two value %d", x);
    return 0;
}