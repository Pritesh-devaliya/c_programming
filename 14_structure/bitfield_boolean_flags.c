/**
 * @file bit_field_flags.c
 * @brief Demonstrates the use of bit fields to store boolean flags compactly.
 *
 * This program uses a structure containing bit fields to represent
 * four boolean flags (WiFi, Bluetooth, GPS, and Camera). Each flag
 * occupies only one bit, reducing memory usage compared to using
 * separate integer variables.
 *
 
 */
#include <stdio.h>
/**
 * @brief Structure containing device status flags.
 *
 * Each member is a 1-bit unsigned integer that represents
 * the ON/OFF status of a device feature.
 */
// Structure with bit fields
struct Flags
{
    unsigned int wifi      : 1;
    unsigned int bluetooth : 1;
    unsigned int gps       : 1;
    unsigned int camera    : 1;
};

/**
 * @brief Entry point of the program.
 *
 * Initializes the bit-field flags, displays their ON/OFF status,
 * and prints the size of the structure to demonstrate compact
 * memory usage.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    // Declare structure variable
    struct Flags flags;

    // Assign values (0 = OFF, 1 = ON)
    flags.wifi = 1;
    flags.bluetooth = 0;
    flags.gps = 1;
    flags.camera = 1;

    // Display flag status
    printf("Flag Status:\n");
    printf("WiFi       : %s\n", flags.wifi ? "ON" : "OFF");
    printf("Bluetooth  : %s\n", flags.bluetooth ? "ON" : "OFF");
    printf("GPS        : %s\n", flags.gps ? "ON" : "OFF");
    printf("Camera     : %s\n", flags.camera ? "ON" : "OFF");

    // Display size of structure
    printf("\nSize of structure = %zu bytes\n", sizeof(flags));

    return 0;
}