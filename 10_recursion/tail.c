// tail recursion

#include <stdio.h>

void fan(int n)
{
    if (n == 0)
    {
        return;
    }

    else
    {
        printf("%d ", n);
        fan(n - 1); // last statement
    }
}

int main()
{
    fan(3);
    return 0;
}