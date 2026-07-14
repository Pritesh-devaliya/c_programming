#include <stdio.h>
typedef struct{
    int id;
    char name[30];
    int salary;

}employee;
int main (){
    employee emp;
    
    printf("Size of structure Employee = %zu bytes\n", sizeof(emp));
    
    
   return 0;
}