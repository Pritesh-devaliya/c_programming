//armstrong num
#include <stdio.h>

int main()
{
    int num, temp, rem;
    int sum = 0;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    temp = num;
  // for(temp = num; temp != 0; temp = temp / 10)
    while (temp != 0)
    {
        rem = temp % 10;
        sum = sum + (rem * rem * rem);
        temp = temp / 10;
    }

    if (sum == num)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}