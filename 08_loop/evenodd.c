//even and odd num
#include <stdio.h>
int a;
int main()
{
    printf("enter the num:");
    scanf("%d", &a);
    if (a % 2 == 0)
    {
        printf("%d is even num", a);
    }
    else
    {
        printf("%d is odd num", a);
    }    
    return 0;
}