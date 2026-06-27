// direct recursion
#include <stdio.h>

void fun(int n)
{
    if (n == 0)
    {
        return;
    }
    else
    {
        printf("%d ", n);
        fun(n - 1);
    } // Function calls itself
}

int main()
{
    fun(5);
    return 0;
}