// function in value pass for callby value
#include <stdio.h>
int fun(int a, int b);
int main()
{
    int x = 10, y = 20;
    int add = fun(x, y);
    printf("%d\n", add);
    printf("x = %d, y = %d\n", x, y);
    return 0;
}
int fun(int a, int b)
{
    return a + b;
}