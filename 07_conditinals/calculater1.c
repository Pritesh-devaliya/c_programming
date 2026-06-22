//if elseif uses calculater
#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%d", &b);

    if (op == '+'){
        printf("%d",a + b);
    }
    
     else if (op == '-') {
        printf("%d",a - b);
    }

     else if (op == '*'){
        printf("%d",a * b);
    }

     else if (op == '/'){
        printf("%d",a / b);
    }
    else
    printf ("invalid num");

    return 0;
}