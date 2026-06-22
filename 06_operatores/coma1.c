//coma opreter
#include <stdio.h>

int main() {
    int a, b, c;

    c = (a = 5, b = 10, a + b);

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}
