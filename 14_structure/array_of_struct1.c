#include <stdio.h>
/**
 * @brief Structure to store car information.
 *
 * This structure stores the engine capacity,
 * fuel tank capacity, and city mileage of a car.
 */
struct car
{
    char eng[50];
    char fual[50];
    float city_milage;
};
/**
 * @brief Reads and displays details of multiple cars.
 *
 * This program accepts the details of three cars from the user
 * using an array of structures and then displays the entered
 * information.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    struct car c1[3];

    // Input
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter details for Car %d\n", i + 1);

        printf("Enter engine: ");
        scanf("%49s", c1[i].eng);

        printf("Enter fuel capacity: ");
        scanf("%49s", c1[i].fual);

        printf("Enter city mileage: ");
        scanf("%f", &c1[i].city_milage);
    }

    // Output
    printf("\n----- Car Details -----\n");

    for (int i = 0; i < 3; i++)
    {
        printf("\nCar %d\n", i + 1);
        printf("Engine       : %s\n", c1[i].eng);
        printf("Fuel         : %s\n", c1[i].fual);
        printf("City Mileage : %.1f\n", c1[i].city_milage);
    }

    return 0;
}