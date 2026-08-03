/**
 * @file driver_interface.c
 * @brief Demonstrates a driver interface using a structure of function pointers.
 *
 * This program defines a driver interface containing function pointers for
 * initialization, reading, and writing. A driver object is initialized with
 * concrete driver functions and passed to another function using a pointer.
 */
#include <stdio.h>

/**
 * @brief Driver interface structure.
 *
 * This structure contains function pointers that represent the
 * operations supported by a driver.
 */
/* Driver Interface */
typedef struct
{
    void (*Init)(void);
    void (*Read)(void);
    void (*Write)(void);

} Driver_t;

/* Driver Functions */
void Init_Driver(void)
{
    printf("Driver\n");
}

void Read_Driver(void)
{
    printf("Reading\n");
}

void Write_Driver(void)
{
    printf("Writing\n");
}

/* Driver Object */
Driver_t Driver =
{
    Init_Driver,
    Read_Driver,
    Write_Driver
};


/**
 * @brief Executes driver operations.
 *
 * This function receives a pointer to a driver interface and
 * invokes its operations through the stored function pointers.
 *
 * @param drv Pointer to a Driver_t object.
 *
 * @return void
 */
/* Function that receives driver by pointer */
void run_driver(Driver_t *drv)
{
    drv->Init();
    drv->Read();
}

/**
 * @brief Program entry point.
 *
 * Passes the driver object to `run_driver()` and executes
 * the driver operations.
 *
 * @return int Returns 0 on successful execution.
 */

int main()
{
    run_driver(&Driver);

    return 0;
}



