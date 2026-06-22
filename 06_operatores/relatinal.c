//relationalopretor
#include <stdio.h>

int main() {
    
    int a = 10;
    int b = 20;

    printf("Given values: a = %d, b = %d\n\n", a, b);

    // 1. Is equal to (==)
    printf("Is a equal to b? (a == b): %d\n", a == b);

    // 2. Is not equal to (!=)
    printf("Is a not equal to b? (a != b): %d\n", a != b);

    // 3. Greater than (>)
    printf("Is a greater than b? (a > b): %d\n", a > b);

    // 4. Less than (<)
    printf("Is a less than b? (a < b): %d\n", a < b);

    // 5. Greater than or equal to (>=)
    printf("Is a greater than or equal to b? (a >= b): %d\n", a >= b);

    // 6. Less than or equal to (<=)
    printf("Is a less than or equal to b? (a <= b): %d\n", a <= b);

    return 0;
}