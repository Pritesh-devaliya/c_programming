// for loop in break uses
#include <stdio.h>

int main()
{
    int i;

    for (i = 0; i < 20; i++)
    {
        if (i == 10)
        {
           break;
            //continue;
        }

        printf("%d\n", i);
    }
    return 0;
}