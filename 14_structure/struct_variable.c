#include<stdio.h>
#include <string.h>
struct {
    char eng[10];

}car1,car2;
int main(){
    strcpy(car1.eng, "500cc");
    strcpy(car2.eng , "1000cc");
    printf ("car 1 eng: %s",car1.eng);
    printf ("\ncar 2 eng:%s",car2.eng);
    return 0;
}