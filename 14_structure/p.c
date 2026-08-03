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




//  typedef struct {
//     int mark;
//     int rollno;

// }strudent_t;

// int main(){
//     strudent_t s1[2] ={{2,2}, {1,1}};
//     int i;
//      strudent_t *ptr = s1;
    
//     for (i=0;i<2;i++){
//     printf ("%d\n%d ",ptr[i].mark,ptr[i].rollno);};
//     return 0;
// }

//struct with functin pointer
struct calculater {
   // functin pointer decretion
    int (*opretion)(int ,int);

};
//init function pointer
int add (int a,int b){
    return a+b;
}

int mul (int a,int b){
    return a*b;
}

  int main(){
    //declate struct variable
    struct calculater cal;
    //asssin function
    cal.opretion = add;
    printf("Add = %d\n", cal.opretion(20,10));
    
    cal.opretion = mul;
   // function call
    printf ("mul = %d",cal.opretion (10,20));
    
  }