#include <stdio.h>
/**
 * @brief Structure to store employee information.
 *
 * This structure stores an employee's ID, name,
 * and salary.
 */
typedef struct {
    int id;
    char name[30];
    int salary;

}employee_t;
/**
 * @brief Reads and displays employee details.
 *
 * This program accepts an employee's ID, name,
 * and salary from the user and then displays
 * the entered information.
 *
 * @return 0 Indicates successful program execution.
 */
int main(){
    employee_t a;
    printf ("enter the id:");
    scanf ("%d",&a.id);
    printf ("enter the name :");
    scanf ("%s",a.name);
    printf ("enter the salary:");
    scanf ("%d",&a.salary);
    printf ("\n%d",a.id);
    printf ("\n%s",a.name);
    printf ("\n%d",a.salary);
    return 0;
}


