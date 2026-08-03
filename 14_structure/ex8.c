/**
 * 
 * @brief Demonstrates the use of an array of function pointers in C.
 *
 * This program performs different arithmetic operations
 * (addition, subtraction, and multiplication) by selecting
 * a function from an array of function pointers.
 */
#include <stdio.h>
/**
 * @brief Performs addition of two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return void
 */
int op =0;
void add (int a,int b){
   printf ("%d",a+b);
}
/**
 * @brief Performs subtraction of two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return void
 */
void mul (int a,int b){
   printf ("%d",a*b);
}
/**
 * @brief Performs multiplication of two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 * @return void
 */
void sub (int a,int b){
   printf ("%d",a - b);
}
/**
 * @brief Program entry point.
 *
 * Creates an array of function pointers and calls the
 * selected arithmetic function based on the user's choice.
 *
 * Operation Menu:
 * - 0 : Addition
 * - 1 : Subtraction
 * - 2 : Multiplication
 *
 * @return int Returns 0 on successful execution.
 */
int main(){
   void(*opretion[3])(int,int)={add,sub,mul};
   int op,a,b;
   printf ("entrthe  opretion:");
   scanf ("%d",&op);
   printf ("enter te two intiger:");
   scanf ("%d%d",&a,&b);
   if (op>=0 && op<=2){
     (*opretion[op])(a,b);
   }
   return 0;
}