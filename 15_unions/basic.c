#include <stdio.h>
union abc {
    int a;
    int b;

};
int main (){
    union abc var;
    var.a = 90;
    union abc *p =&var;
    printf ("%d %c",p->a,p->b);
    return 0;
}
