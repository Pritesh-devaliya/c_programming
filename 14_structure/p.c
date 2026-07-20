 #include <stdio.h>
// void call (char*a,int n){
//  int i;
//  for (i=0;i<n;i++){
//     //printf ("%s",a);

//  }
//  printf ("%s",a);

// }
// int main(){
//     char a[10] = "pritesh";
//     char *ptr = a;
//     call (a,10);
//     return 0;
// }

// typedef struct {
// //struct student{
//     int rollnum;
//     int marks;
//     char name[20];

// }student_t;


// int main (){
//      student_t s1[3];
     
//      int i;
// for (i=0;i<3;i++){
//     printf ("entr the rollnum");
//     scanf ("%d",&s1[i].rollnum);
//     printf ("enter the mark:");
//      scanf ("%d",&s1[i].marks);
//      printf ("enter the name:");
//       scanf ("%s",s1[i].name);
// };
// for (i=0;i<3;i++){
//     printf ("nrollno is:%d",s1[i].rollnum);
//     printf ("\nmark is:%d",s1[i].marks);
//     printf ("\nname is :%s",s1[i].name);
// };



// return 0;
// }


struct calculater c1{
    int a,b;
};


int main (){
    struct calculater c1;
    c1.opreter = add;
}