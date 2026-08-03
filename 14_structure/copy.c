#include <stdio.h>
/**
 * @brief Structure to store a person's information.
 *
 * This structure stores a person's name and address.
 */
typedef struct
{
    char name[20];
    char address[20];
} men_t;
/**
 * @brief Demonstrates structure assignment in C.
 *
 * This program reads a person's name and address into one
 * structure variable (`a`), copies it to another structure
 * variable (`b`) using structure assignment, and then
 * displays the copied information.
 *
 * @note In C, structures of the same type can be assigned
 *       directly using the assignment operator (=).
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    men_t a;
    printf("enter the name:");
    scanf("%s", a.name);
    printf("enter the address:");
    scanf("%s", a.address);
    men_t b = a;
    printf("name is :%s", b.name);
    printf("\n address is :%s", b.address);
    return 0;
}
