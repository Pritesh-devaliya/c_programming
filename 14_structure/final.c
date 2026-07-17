#include <stdio.h>
#include <string.h>
#include "final.h"
int i,ch,j,n;
char newname[20];
char check[20];


extern strudent_t s1;
/**
 * @brief Reads student details from the user.
 *
 * This function accepts student information such as
 * name, roll number, and marks from the user.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */



void input(strudent_t *s1, int n);
/**
 * @brief Displays all student records.
 *
 * Prints the name, roll number, and marks
 * of every student stored in the array.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */
void disply (strudent_t *s1, int n);
/**
 * @brief Searches for a student and updates the record.
 *
 * Searches a student by name. If found, allows
 * updating either the name, roll number, or marks.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */
void search_update(strudent_t *s1, int n);
/**
 * @brief Searches for a student by name.
 *
 * Displays the student's information if found.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */
void search(strudent_t *s1, int n);
/**
 * @brief Deletes a student record.
 *
 * Searches a student by name and removes the record
 * by shifting the remaining records to the left.
 * The total number of students is decremented.
 *
 * @param s1 Pointer to the student array.
 * @param n Pointer to the total number of students.
 */
void delete_student(strudent_t *s1, int *n);
/**
 * @brief Main function of the Student Management System.
 *
 * Reads the number of students, stores student data,
 * and performs the selected operation:
 * - Display
 * - Search & Update
 * - Delete
 * - Search
 *
 * @return Returns 0 on successful execution.
 */
int main()
{
    int n;

    printf("enter the total num:");
    scanf("%d", &n);
    strudent_t s1[n];
    input(s1, n);
    printf("\n1. Display");
    printf("\n2. Search & Update");
    printf ("\n3. detete");
    printf ("\n4. search:");
    printf("\nEnter your choice: ");
    scanf("%d", &ch);

    switch(ch){
    case  DISPLAY:
    disply(s1,n);
    break;
    case   SEARCH_UPDATE:
    search_update(s1,n);
    break;
    case   DELETE:
    delete_student (s1,&n);
    break;
    case  SEARCH:
    search (s1,n);
    break;
    

}
    return 0;
};
/**
 * @brief Accepts student information.
 *
 * Reads the name, roll number, and marks
 * for each student from the user.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */

void input(strudent_t *s1, int n)
{
    
    for (i = 0; i < n; i++)
    {
        printf("enter the strudent :%d", i + 1);
        printf("\nenter the name :");
        scanf("%s", (s1 + i)->name);
        printf("enter the rollnum:");
        scanf("%d", &(s1 + i)->roll_num);
        printf("entet the mark:");
        scanf("%d", &(s1 + i)->mark);
    }
    //disply(s1,n);
   
}

/**
 * @brief Displays all student records.
 *
 * Prints every student's details.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */

 void disply(strudent_t *s1, int n){
    for (i = 0; i < n; i++)
    {
        printf("\n the name is:%s", (s1 + i)->name);
        printf("\nroll no is :%d", (s1 + i)->roll_num);
        printf("\n mark is:%d", (s1 + i)->mark);
    }
 }

/**
 * @brief Updates a student's information.
 *
 * Searches for a student by name. If found,
 * allows the user to modify:
 * - Name
 * - Roll Number
 * - Marks
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */

void search_update(strudent_t *s1, int n)
{
    int choice;
    int found = 0;

    printf("Enter name to search: ");
    scanf("%19s", check);

    for(i = 0; i < n; i++)
    {
        if(strcmp((s1+i)->name, check) == 0)
        {
            found = 1;

            printf("\nStudent Found");
            printf("\nName    : %s", (s1+i)->name);
            printf("\nRoll No : %d", (s1+i)->roll_num);
            printf("\nMarks   : %d\n", (s1+i)->mark);

            printf("\nWhat do you want to update?");
            printf("\n1. Name");
            printf("\n2. Roll Number");
            printf("\n3. Marks");
            printf("\nEnter your choice: ");
            scanf("%d", &choice);

            switch(choice)
            {
                case 1:
                    printf("Enter new name: ");
                    scanf("%19s", newname);
                    strcpy((s1+i)->name, newname);
                    break;

                case 2:
                    printf("Enter new roll number: ");
                    scanf("%d", &(s1+i)->roll_num);
                    break;

                case 3:
                    printf("Enter new marks: ");
                    scanf("%d", &(s1+i)->mark);
                    break;

                default:
                    printf("Invalid choice!\n");
                    return;
            }

            printf("\nRecord Updated Successfully\n");

            printf("\nUpdated Student Details");
            printf("\nName    : %s", (s1+i)->name);
            printf("\nRoll No : %d", (s1+i)->roll_num);
            printf("\nMarks   : %d\n", (s1+i)->mark);

            return;
        }
    }

    if(found == 0)
    {
        printf("\nStudent not found.\n");
    }
}

/**
 * @brief Deletes a student record.
 *
 * Finds the student by name and removes the record
 * by shifting all subsequent records one position
 * to the left.
 *
 * @param s1 Pointer to the student array.
 * @param n Pointer to the total number of students.
 */

  void delete_student(strudent_t *s1, int *n)
{
    printf("Enter name to delete: ");
    scanf("%19s", check);

    for(i = 0; i < *n; i++)
    {
        if(strcmp((s1+i)->name, check) == 0)
        {
            int j;
            for(j = i; j < *n - 1; j++)
            {
                s1[j] = s1[j + 1];
            }
            (*n)--;
        }
         printf("\n the name is:%s", (s1 + i)->name);
        printf("\nroll no is :%d", (s1 + i)->roll_num);
        printf("\n mark is:%d", (s1 + i)->mark);
    }
     
    
}

/**
 * @brief Searches for a student.
 *
 * Searches the student array using the student's name.
 * If found, the student's details are displayed.
 *
 * @param s1 Pointer to the student array.
 * @param n Number of students.
 */


void search(strudent_t *s1, int n)
{
    int found = 0;

    printf("Enter name to search: ");
    scanf("%19s", check);

    for(i = 0; i < n; i++)
    {
        if(strcmp((s1+i)->name, check) == 0)
        {
            printf("\nName : %s", (s1+i)->name);
            printf("\nRoll : %d", (s1+i)->roll_num);
            printf("\nMark : %d\n", (s1+i)->mark);

            found = 1;
           
        }
    }

    if(!found)
        printf("\nStudent not found.\n");
}