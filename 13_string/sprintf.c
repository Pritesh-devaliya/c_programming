#include <stdio.h>
/**
 * @brief Formats data into a string using sprintf().
 *
 * This program stores a name, age, and salary in variables.
 * It then uses the sprintf() function to format these values
 * into a single string and stores the result in the character
 * array `str`. Finally, the formatted string is displayed.
 *
 * @note sprintf() writes formatted output to a character array
 *       instead of printing it to the screen. Ensure that the
 *       destination array is large enough to hold the formatted
 *       string and the null terminator ('\0').
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    char str[100];
    char name[] = "Pritesh";
    int age = 22;
    float salary = 25000.50;

    sprintf(str, "Name: %s, Age: %d, Salary: %.2f", name, age, salary);

    printf("%s\n", str);

    return 0;
}