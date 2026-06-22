//resister keyword
#include <stdio.h>

int main()
{
    register int i;

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", i);
    }

    return 0;
}