#include <stdio.h>
int main(){
    double a = 3.145678789099887655; 
    //a = sizeof(double);
    printf("%ld\n", sizeof(double)); 
     printf("%ld\n", sizeof(long double)); 
    printf ("%.15f\n",a);
    return 0;
}
