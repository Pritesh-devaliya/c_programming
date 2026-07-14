#include <stdio.h>
/**
 * @brief Structure to store car information.
 *
 * This structure stores the engine capacity, fuel tank
 * capacity, and city mileage of a car.
 */
struct car
{
    char eng[50];
    char fual[50];
    float city_milage;
};
/**
 * @brief Demonstrates the use of an array of structures.
 *
 * This program creates an array of three `car` structures,
 * initializes them with sample data, and displays the
 * details of each car.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    /// Array of car structures initialized with sample data
    struct car c1[3] =
    {
        {"200",  "100", 12.5},
        {"500",  "120", 15.8},
        {"1000", "150", 18.2}
    };

    for (int i = 0; i < 3; i++)
    {
        printf("Car %d\n", i + 1);
        printf("Engine       : %s\n", c1[i].eng);
        printf("Fuel         : %s\n", c1[i].fual);
        printf("City Mileage : %.1f\n", c1[i].city_milage);
        printf("\n");
    }

    return 0;
}