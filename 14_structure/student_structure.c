#include <stdio.h>
struct student{
    int roll_num;
    char name[20];
    float marks;

};

int main (){
    struct student s1;
    s1.roll_num = 101;
    printf ("entr the name:");
    scanf ("%19s",s1.name);
    printf ("enter the marks:");
    scanf ("%f",&s1.marks);

    printf ("roll_num:%d",s1.roll_num);
    printf ("%s ",s1.name);
    printf ("%f",s1.marks);
    return 0;
}