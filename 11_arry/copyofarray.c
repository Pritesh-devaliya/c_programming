#include <stdio.h>
int i,n, a[100],b[100];
void copy (int a[], int n){
    for (i =0;i<n;i++){
      b[i] = a[i];
     printf ("%d",b[i]);

    }
    
}
int main()
{
    
    printf("enter the total elemnt:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    copy(a, n);
    
   

    return 0;
}