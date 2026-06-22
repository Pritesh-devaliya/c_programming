//if elseif uses calculater
#include <stdio.h>

int main()
{
    int a, b;
    int op;
while(1){
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter operator (1.+, 2.-, 3.*,4. /): ");
    scanf(" %d", &op);

    printf("Enter second number: ");
    scanf("%d", &b);

    if (op == 1){
        printf("%d",a + b);
    }
    
     else if (op == 2) {
        printf("%d",a - b);
    }

     else if (op == 3){
        printf("%d",a * b);
    }

     else if (op == 4){
        printf("%d",a / b);
    }
    else
    printf ("invalid num");
    printf("\nEnter first number: ");
    scanf("%d", &a);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %d", &op);

    printf("Enter second number: ");
    scanf("%d", &b);
}
    return 0;
}