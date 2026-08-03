#include <stdio.h>
typedef struct {
    int eng;
    int hindi;
    int gujarati;
}markset_t;
 int i=0;
 void name ( markset_t *a);
int main (){
    markset_t a[3];
   int i=0;
   printf("entrthe mark under 100:");
   
   for (i=0;i<3;i++){
    printf ("enter the mark eng:");
    scanf ("%d",&a[i].eng);
     printf ("enter the mark hindi:");
    scanf ("%d",&a[i].hindi);
     printf ("enter the mark gujaarati:");
    scanf ("%d",&a[i].gujarati);
     name(  a);
   }
}
     void name (  markset_t *a){

   for (i=0;i<3;i++)
   {
    printf("\n eng mark:%d",a[i].eng);
    printf("\n hindi mark:%d",a[i].hindi);
    printf("\n gujarati mark:%d",a[i].gujarati);
   }
   
}