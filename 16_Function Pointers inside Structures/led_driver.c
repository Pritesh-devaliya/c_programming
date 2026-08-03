#include <stdio.h>
typedef struct{
    void (*op)(void);
}led_t;
 void on(void){
    printf("led is on\n");
 };
 void off (void){
    printf ("led is off\n");
 };
 void inint(void){
    printf("led is inint\n");
 };
 void toggle(void){
    printf("led is toggle\n");
 };
int main (){
    led_t table;
    table.op = on;
    table.op();
   table.op = off;
    table.op();
    table.op = inint;
    table.op();
    table.op = toggle;
    return 0;
}