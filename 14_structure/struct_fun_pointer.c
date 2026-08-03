#include <stdio.h>
struct calculater{
    int (*opretion) (int a,int b);

};

int add (int a,int b){
    return a+b;
}
int mul (int a,int b){
    return a*b;
}
int main (){
    struct calculater c1;
    c1.opretion =add;
    printf ("%d",c1.opretion (10,20));
     c1.opretion =mul;
    printf ("\n%d",c1.opretion (10,20));
}



