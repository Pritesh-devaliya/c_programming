#include <stdio.h>
void add(int a,int b){
    printf("%d",a+b);
};

void mul(int a,int b){
    printf("%d",a*b);
};

void sub(int a,int b){
    printf("%d",a/b);
};


int main (){
    int a,b,op=0;
    void (*opretion[])(int ,int)={add,mul,sub};
    printf ("set the opretion:");
    scanf ("%d",&op);
    printf ("enter the two num:");
    scanf ("%d%d",&a,&b);
   
    if((op<=2) && (b!=0))
    {
      (*opretion[op])(a,b);
    }
   return 0;
}



