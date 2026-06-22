//leap years work
#include <stdio.h>
int year;
int main()
{
    printf ("enter the year:");
    scanf ("%d",&year);
    if (year % 400 ==0){
    printf ("%d is leapyear",year);
    }
    else if (year % 4 ==0){
    printf ("%d is leapyear",year);
    }
    else ("%d is not leapyears",year);
    return 0;
}