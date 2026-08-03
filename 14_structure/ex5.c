#include <stdio.h>
typedef struct{
//struct calculater{
    void (*opp)(int a,int b);

}calculater_t;

void add (int a,int b){
    printf ("%d",a+b);
}

void mul (int a,int b){
    printf ("%d",a*b);
}
int main (){
     calculater_t c1;
    int a,b,option;
    printf ("entr the two num :");
    scanf ("%d%d",&a,&b);
    printf ("option:1.add,2.mul");
    scanf ("%d",&option);
    switch(option)
    {
        case 1:
        c1.opp = add;
        c1.opp (a,b);
        break;
        case 2:
        c1.opp = mul;
        c1.opp (a,b);
        break;
    }
    
    return 0;

}