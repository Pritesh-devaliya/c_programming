#include <stdio.h>
typedef struct{
    void (*opp)(int x,int y);
}abc_t;
void add (int x,int y){
    printf ("%d",x+y);
};
int main(){
 abc_t a;
 int x=5;
 int y=10;
 a.opp =add;
 a.opp(5,10);
 return 0;
};