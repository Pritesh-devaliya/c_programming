//assigment first bitwise left than
#include <stdio.h>

int main() {
    
    int a = 1 ;
    //a <<= 10;
    printf ("\n%d", a <<= 10);  //bitwise left shelf than
    printf ("\n%d", a >>= 10);  //bitwise right shelf than
    printf ("\n%d", a %= 10);   //first modules than assigmenr
    printf ("\n%d", a &= 1);    //first bitwise and than assigment
    printf ("\n%d", a |= 5);    //first bitwise or than assigment
    printf ("\n%d", a ^= 2);    //first bitwise xor than assigment
     printf ("\n%d", a += 2);   //addtion
    printf ("\n%d", a -= 2);    //subtretion
    printf ("\n%d", a *= 2);    //mutiply
     printf ("\n%d", a /= 2);   //division
    return 0;
}