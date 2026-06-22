// whileloop
#include <stdio.h>
int i = 0, n;
int main()
{
  printf("enter the num:");
  scanf("%d", &n);
  while (i < n)
  {

    printf("\n%d", i);
    i++;
  }
  return 0;
}