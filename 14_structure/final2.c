#include<stdio.h>
#include<string.h>
typedef struct{
    int roll_num;
    char name[20];
    int mark;
}strudent_t ;
int n,choise,choise1;
void input (strudent_t s1[],int n);
 void display (strudent_t s1[],int n);
 void search(strudent_t *s1, int n);
  void update (strudent_t *s1,int n);

int main (){
    int n,choise;
     printf ("enter the total num:");
    scanf ("%d",&n);
     strudent_t s1[n];
    input(s1,n);
    printf ("choise:");
      printf ("1. display:");
    printf ("2.seach:");
    printf ("3.update");
    scanf ("%d",&choise);

    
    switch(choise){
        case 1:
         display ( s1, n);
         break;
        case 2:
        search ( s1, n);
       break;
        case 3:
        update(s1,n);
        break;
    }
    return 0;


    }

    void input ( strudent_t s1[],int n){
    int i;
    
    for (i=0;i<n;i++)
    {
        printf ("enter the rollnum:");
        scanf ("%d",&s1[i].roll_num);
        printf("enter the name :");
        scanf ("%s",s1[i].name);
        printf ("entr the mark:");
        scanf ("%d",&s1[i].mark);
   }
}


  

void search(strudent_t *s1, int n)
{
    char check[20];
    int i;
    int count = 0;
    int roll;

    printf("Enter name: ");
    scanf("%19s", check);

    
    for (i = 0; i < n; i++)
    {
        if (strcmp(s1[i].name, check) == 0)
        {
            count++;
        }
    }

    
    if (count == 0)
    {
        printf("Student not found.");
        return;
    }

    
    if (count == 1)
    {
        for (i = 0; i < n; i++)
        {
            if (strcmp(s1[i].name, check) == 0)
            {
                printf("\nRoll No : %d", s1[i].roll_num);
               printf("\nName : %s", s1[i].name);
                printf("\nMark  : %d", s1[i].mark);
                return;
            }
        }
    }

    
    printf("Multiple students found  '%s'\n", check);
    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    for (i = 0; i < n; i++)
    {
        if (strcmp(s1[i].name, check) == 0 && s1[i].roll_num == roll)
        {
            printf("Roll No : %d", s1[i].roll_num);
            printf("\nName : %s", s1[i].name);
            printf("\nmark: %d", s1[i].mark);
            return;
        }
    }

    
}
    
   

    void display (strudent_t s1[],int n){
        int i;
        for (i=0;i<n;i++){
        printf ("rollno is :%d\n",s1[i].roll_num);
        printf  ("name is :%s\n",s1[i].name);
        printf  ("mark is:%d\n",s1[i].mark);}
}






 void update (strudent_t *s1,int n){
     char check[20];
     int found =0,i;
     char new [20];
     printf ("check name:");
     scanf  ("%s",check);
     for (i=0;i<n;i++){
      if(strcmp(s1[i].name, check) == 0)
      {
           found =1;
       printf ("rollno:%d\n",(s1+i)->roll_num);
       printf ("name:%s\n",(s1+i)->name);
        printf ("mark:%d\n",(s1+i)->mark);
        printf ("enter the new name:");
        scanf ("%s",new);
        

      }
      
 }
 }


    







