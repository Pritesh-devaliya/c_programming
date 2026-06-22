// //switchcase uses calculateter




#include <stdio.h>

int main()
{
    int a, b;
    int op;

    while (1)
    {
        printf("\nEnter first number (0 to exit): ");
        scanf("%d", &a);

        if (a == 0)
        {
            printf("Program exited.\n");
            break;
        }

        
        do
        {
            printf("Enter choice (1,2,3,4): 1.+ 2.- 3.* 4./ : ");
            scanf("%d", &op);

            if (op < 1 || op > 4)
            {
                printf("Invalid choice! Please enter again.\n");
            }

        } while (op < 1 || op > 4);

        printf("Enter second number: ");
        scanf("%d", &b);

        switch (op)
        {
            case 1:
                printf("Result = %d\n", a + b);
                break;

            case 2:
                printf("Result = %d\n", a - b);
                break;

            case 3:
                printf("Result = %d\n", a * b);
                break;

            case 4:
                if (b != 0)
                    printf("Result = %d\n", a / b);
                else
                    printf("Division by zero not allowed\n");
                break;
        }
    }

    return 0;
}