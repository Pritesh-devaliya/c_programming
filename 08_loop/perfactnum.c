#include <stdio.h>
int rem,i,num,sum=0;
int main()
{
    printf ("enter the num:");
    scanf ("%d",&num);
    for (i=1;i<num;i++){
        rem = num %i;
        if (rem ==0){
            sum =sum +i;
        }
    }
    if (sum == num)
         printf ("%d is perfact num",num);
    
    else
    printf ("not perfact num");
    return 0;
}