#include <stdio.h>
#define a 10
#define b  5
int main()
{
    int i;
    int num ;
    int bit;

    
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > a)
    {
        printf("Number is greater than 10\n");
        
    }
    else if (num == a)
    {
        printf("Number is equal to 10\n");
        
    }

     else if (num =! a)
    {
        printf("Number is under to 10\n");
    }
    else
    {
        printf("Number is less than 10\n");
    }


    // for loop with break
    printf("\nLoop with break:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == b)
        {
            break;   // stops loop
        }

        printf("%d ", i);
    }


  

    // Set bit
    printf("\nSet bit:\n");

    num = 8;     // 1000
    bit = 2;

    num |= (1 << bit);   // set bit

    printf("After setting bit %d: %d\n", bit, num);


    // Clear bit
    printf("\nClear bit:\n");

    bit = 3;

    num &= ~(1 << bit);  // clear bit

    printf("After clearing bit %d: %d\n", bit, num);


    return 0;
}