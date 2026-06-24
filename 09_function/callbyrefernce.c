#include <stdio.h>
int add(int *a, int *b);
int main()
{
    int x = 10, y = 20;
    int result = add(&x, &y);
    printf("%d", result);
    return 0;
}
int add(int *a, int *b)
{
    int z = *a + *b;
    return z;
}