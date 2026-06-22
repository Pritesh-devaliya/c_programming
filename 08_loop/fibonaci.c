//fibonacci seris 
#include <stdio.h>

int main()
{
    int a=0,b=1,n,i;
    printf ("enter the num:");
    scanf ("%d",&n);
    for (i=0; i<n;i++){
        printf ("\n%d",a);
        int result = a + b;
        a = b;
        b = result;

    }
    //printf ("%d",a);
    return 0;
}    