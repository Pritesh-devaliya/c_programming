#include <stdio.h>
typedef struct {
void (*opretion)(int a,int b);
}mathops_t;
void add(int a,int b){
    printf ("%d",a+b);
}
void subtract(int a,int b){
    printf ("%d",a-b);
}
int main (){
  mathops_t s1;
  int a =5;
  int b =10;
  s1.opretion =add;
  s1.opretion ( a, b);
  s1.opretion = subtract;
  s1.opretion ( a,b);
  
}
