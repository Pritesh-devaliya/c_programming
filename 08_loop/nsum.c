//n number of sum
#include <stdio.h>
int a,i=1,num =0;
int main()
{
    printf ("enter the num:");
    scanf ("%d",&a);
    do{
     //printf ("%d",num);
     int num = num +i;
     i++;
     printf ("\n%d",num);
    }while(i<=a);
    return 0;
}