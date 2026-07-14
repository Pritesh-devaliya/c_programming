#include<stdio.h>
struct {
    char *eng;

}car1,car2;
int main(){
    car1.eng = "500cc";
    car2.eng = "1000cc";
    printf ("car 1 eng: %s",car1.eng);
    printf ("\ncar 2 eng:%s",car2.eng);
    return 0;
}