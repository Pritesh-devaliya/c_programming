//power of a number
#include <stdio.h>
int a,power,result=0,i;
int main()
{
    printf("enter the num:");
    scanf("%d", &a);
    printf("enter the num of power:");
    scanf("%d", &power);
    for (i=1; i<=power;i++){
        result = a * power;

    }
    printf ("%d",result);
    return 0;
}