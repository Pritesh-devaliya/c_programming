// dowhileloop uses
#include <stdio.h>
int i = 0, n;
int main()
{
  printf("enter the num:");
  scanf("%d", &n);
  do
  {

    printf("\n%d", i);
    i++;
  } while (i < n);
  return 0;
}