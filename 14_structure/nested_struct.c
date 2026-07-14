#include <stdio.h>
/**
 * @brief Structure to store address information.
 *
 * This structure stores a city name and a PIN code.
 */
struct address
{
    char city_name[20];
    int pin;
};
/**
 * @brief Structure to store student information.
 *
 * This structure stores a student's roll number and
 * a nested address structure.
 */
struct student
{
    int roll_num;
    struct address add;
};
/**
 * @brief Demonstrates the use of a nested structure.
 *
 * This program initializes a student structure with
 * a roll number and address details, then displays
 * the stored information.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    struct student s1 = {101, {"surat", 395006}};
    printf("%s", s1.add.city_name);
    return 0;
}
