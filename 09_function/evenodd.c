// function uses and check the even and odd num
#include <stdio.h>
int num(int a);
int main()
{
    int a;
    printf("enter the num:");
    scanf("%d", &a);
    num(a);
    return 0;
}
int num(int a)
{
    int i, flag = 0;
    for (i = 2; i < a; i++)
    {
        if (a % i == 0)
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        printf("%d is even num", a);
    }
    else
    {
        printf("%d is odd num", a);
    }
}