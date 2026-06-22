//table
#include <stdio.h>
int a,i=1,num ;
int main()
{
 printf ("enter the num:");
 scanf ("%d",&num);
 for (i=1;i<=10; i++){
    printf ("\n%d * %d = %d", num ,i ,num*i);
 }
 return 0;
}