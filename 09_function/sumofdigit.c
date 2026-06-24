//function uses sum of digit
#include <stdio.h>

int num(int a);

int main()
{
    int a;

    printf("Enter the number: ");
    scanf("%d", &a);

    num(a);

    return 0;
}

int num (int a){
    int b,s;
    b = a;
    int result =0;
    while (b != 0){
      s = b % 10;
       result = result + s;
      b = b / 10;
    }
    printf ("%d",result);
    return 0;
}
