//increment and decriment
#include <stdio.h>

int main() {
   
    int a = 5, b = 6;
  //laxical
    printf("%d  ", a + ++b);
    printf("\n%d  ", a ++ +b);
    //printf("\n%d  ", a +++++b); error
    //normal
    printf("\n%d  ", a);
    printf("\n%d  ", ++a);
    printf("\n%d  ", --b);
    printf("\n%d  ", b--);
    return 0;
}