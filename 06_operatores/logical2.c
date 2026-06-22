//short cricurt in or oprerator logical operater
#include <stdio.h>
int main(){
    int a =5,b=2;
    int inc;
    inc =(a < b) || (b++);
    printf ("\n%d",inc);
    printf ("\n%d",a);
    printf ("\n%d",b);
}