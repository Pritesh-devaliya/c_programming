// tail recursion

#include <stdio.h>
int a;
int sum=0;

void fan(int n)
{
    if (n == 0)
    {
        return;
    }

    else
    {
        
        fan(n - 1); 
        
        sum = sum + n;
        printf("%d ", sum);
         
    }
}

int main()
{
    printf ("enter the num:");
    scanf ("%d",&a);
    fan(a);
    return 0;
}