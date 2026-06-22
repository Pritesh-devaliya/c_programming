// bitwise opreter
#include <stdio.h>

int main()
{

    int a = 5, b = 6;

    printf("a & b = %d  \n", a & b);//bitwise and

    printf("a | b = %d  \n", a | b);//or
    printf("a ^ b = %d  \n", a ^ b);//xor
    printf("~a    = %d \n", ~a);//not
    printf("%d \n", a >> 1);//right shift
    printf("%d \n", a << 1);//left shift

    return 0;
}