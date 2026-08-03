#include <stdio.h>

typedef struct {
    void (*op)(int x,int y);

}match_t;
void add (int x,int y);
int main (){
    match_t a;
    match_t *ptr = &a;
    int x=5,y=10;
    ptr->op = add;
    ptr->op(x,y);
    return 0;
}
void add (int x,int y){
    printf ("%d",x+y);
}