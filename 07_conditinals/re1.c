#include <stdio.h>

int main()
{
    int a, temp,result=0;
    printf ("enter the num:");
    scanf ("%d",&a);
    temp=a;
    while (temp!=0){
      int digit= temp %10;
      
    
      result = result *10 + digit;
       //printf ("%d",result);
      
      temp = temp /10;
    }
    printf ("%d",result);
    return 0;
}