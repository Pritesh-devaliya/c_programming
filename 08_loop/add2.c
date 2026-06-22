// add two value without uses + opraret one is positive value and sec is negative value
#include <stdio.h>

int main()
{
    int x, y;
    printf("enter the two num:");
    scanf("%d%d", &x, &y);
    if (y > 0)
    {
        while (y != 0)
        {
            x++;
            y--;
        }
    }
    else if (y < 0)
    {
        while (y != 0)
        {
            x--;
            y++;
        }
    }
    printf("sum of two value %d", x);
    return 0;
}