// nontail recursion

#include <stdio.h>

void fan(int n)
{
    if (n == 0)
    {
        return;
    }
    else
    {
        fan(n - 1);
        printf("%d ", n); // work after recursion
    }
}

int main()
{
    fan(3);
    return 0;
}