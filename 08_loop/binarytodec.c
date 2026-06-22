// banary to decimal num
#include <stdio.h>
int decimal = 0, binary, wight = 1, rem;
int main()
{
    printf("enter the binaty num:");
    scanf("%d", &binary);
    while (binary != 0)
    {
        rem = binary % 10;
        decimal = decimal + rem * wight;
        binary = binary / 10;
        wight = wight * 2;
    }
    printf("%d", decimal);
    return 0;
}