#include<stdio.h>
/**
 * @brief Union to store either a roll number or marks.
 *
 * A union shares the same memory among all its members.
 * At any given time, only one member contains a valid value.
 */
typedef union
{
    int roll_no;
    float marks;

}student_t;

/**
 * @brief Structure to store both roll number and marks.
 *
 * Unlike a union, a structure allocates separate memory
 * for each member, allowing both values to exist at the
 * same time.
 */
typedef struct
{
    int roll_no;
    float marks;
}men_t;
/**
 * @brief Demonstrates the difference between a structure
 *        and a union.
 *
 * This program stores student data using both a structure
 * and a union. It then displays the stored values and
 * compares the memory size of each data type.
 *
 * @return 0 Indicates successful program execution.
 */

int main (){
    int i;
     men_t s1[3];
     student_t s2[3];
    s1[0].roll_no= 1;
    s1[0].marks = 40;
    s1[1].roll_no= 2;
    s1[1].marks = 45;
    s1[2].roll_no= 3;
    s1[2].marks = 30;

    s2[0].marks =45.5;
    s2[1].marks =51.2;
    s2[2].marks=41.1;
    for (i=0;i<3;i++){
         printf ("\n%d %f",s1[i].roll_no,s1[i].marks);
    }
    printf ("union:");
    for (i=0;i<3;i++){
        printf ("\nmarks:%.2f",s2[i].marks);
    }
   
     printf ("\n size struct:%zu \r\n", sizeof( men_t));
      printf ("\n size union:%zu\r\n", sizeof( student_t));
    return 0;
}