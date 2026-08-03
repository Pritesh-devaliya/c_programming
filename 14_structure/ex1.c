#include <string.h>
#include <stdio.h>
struct table {
    char name[20];
    int mark;
    int rollno;
}a1;
 void aa(struct table*  ptr);
int main (){
    struct table a1;
    //a1.name[20] = "pritesh";
    strcpy(a1.name,"pritesh");
    a1.mark= 5;
    a1.rollno=1;
    struct table *ptr= &a1;
    aa(&a1);
    return 0;

}
//pasing the struct to function
  void aa (struct table* ptr){
    // printf ("%s",a1->name);
    // printf ("%d\n",a1->mark);
    // printf ("%d",a1->rollno);

    printf ("%s",(*ptr).name);
     printf ("%d\n",(*ptr).mark);
     printf ("%d",(*ptr).rollno);
    

      // printf ("%s",a1.name);
      // printf ("%d\n",a1.mark);
      // printf ("%d",a1.rollno);
}