//function uses find num is palindrome or not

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
    int b = a;
    int result = 0;

    while (b != 0)
    {
        int digit = b % 10;
        result = result * 10 + digit;
        b = b / 10;
    }

    if (a == result)
        printf("%d is a palindrome\n", a);
    else
        printf("%d is not a palindrome\n", a);
}