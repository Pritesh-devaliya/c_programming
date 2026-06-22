// two num find gcd num
#include <stdio.h>
int a, b, i;
int main()
{
    printf("enter the first num:");
    scanf("%d", &a);
    printf("enter the sec num:");
    scanf("%d", &b);
    int gcd=i;
    for (i = 2; i < a; i++)
    {

        if (a % i == 0 && b % i == 0)
         printf ("\n%d is gcd",i);
    }

    //printf("%d is gcd", gcd);

    return 0;
}