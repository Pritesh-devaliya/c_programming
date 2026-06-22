//set the bit
#include <stdio.h>

int main() {
    int a = 5;   // 0101

    a |= (1 << 1);

    printf("%d\n", a);

    return 0;
}