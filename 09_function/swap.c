// swap value for call by refernce
#include <stdio.h>
int num(int *a, int *b);
int main()
{
    int a, b;
    printf("enter the two num:");
    scanf("%d%d", &a, &b);
    num(&a, &b);
    return 0;
}
int num(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    printf("a=%d,b=%d", *a, *b);
}