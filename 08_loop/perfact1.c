#include <stdio.h>
int i,mul=0,a,add=0;
int main (){
    printf ("enter the num:");
    scanf ("%d",&a);
    for (i=1;i<= a/2;i++){
        mul = mul*i;
        add = add *i;
    }
    if (mul == add){
        printf ("perfect num");
    }
    else{
        printf ("not perfact");
    }
}