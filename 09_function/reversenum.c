// function uses and find the reverse num
#include <stdio.h>

int num(int a);

int main()
{
    int a;

    printf("Enter the number: ");
    scanf("%d", &a);

    num(a);

    return 0;
}

int num(int a)
{
    int b, re;
    b = a;
    int result = 0;
    while (b != 0)
    {
        re = b % 10;
        result = result * 10 + re;
        b = b / 10;
    }
    printf("revers num is %d", result);
    return 0;
}