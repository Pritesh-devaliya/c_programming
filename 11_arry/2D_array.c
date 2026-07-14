#include<stdio.h>
int a[10][10];
int i,j,row,colom;
int main(){
    printf ("enter the num of row:");
    scanf ("%d",&row);
     printf ("enter the num of colom:");
    scanf ("%d",&colom);
    for (i= 0;i<row;i++){
        for (j=0;j<colom;j++){
            scanf("%d",&a[i][j]);
        }
       
    }

     for (i= 0;i<row;i++){
        for (j=0;j<colom;j++){
            printf("%d ",a[i][j]);
        }
       printf ("\n");
    }
}