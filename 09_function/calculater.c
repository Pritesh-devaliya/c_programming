//calculater the function uses
#include <stdio.h>
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
float div(int a, int b);
int main (){
    int a ,b,choise;
    printf ("enter the two num:");
    scanf ("%d%d",&a,&b);
    printf("enter the choise:1. Add,2. Subtract,3. Multiply,4. Divide");
    scanf ("%d",&choise);
   
switch(choise)
{
    case 1:
          printf("Result = %d\n", add(a,b));
        break;

    case 2:
          printf("Result = %d\n", sub(a,b));
        break;

    case 3:
          
           printf("Result = %d\n", mul(a,b));
        break;

    case 4:
         
          printf("Result = %f\n", div(a,b));
        break;

    default:
        printf("Invalid Choice");
}
}
int add(int a, int b){
    return a + b;
}
int sub(int a, int b){
     return a - b;
}
int mul(int a, int b){
    return a * b;
}

float div(int a, int b){
    return a % b;
}
