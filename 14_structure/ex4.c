#include <stdio.h>
struct table {
    void (*opp)(int a,int b);
}s1;

void add (int a,int b){
    printf ("%d",a+b);

}
int main (){
    struct table s1;
   // int a=5;
    //int b=10;
    int a,b;
    printf ("enterthe two num:");
    scanf ("%d%d",&a,&b);
     
     s1.opp = add;
     s1.opp(a,b);
     return 0;
}