// basic function
#include <stdio.h>
int add(int x, int y);
int add(int x, int y)
{
    int z = x + y;
    return z;
}
int main()
{
    int a = 5, b = 10;
    int result = add(a, b);
    printf("%d", result);
    return 0;
}