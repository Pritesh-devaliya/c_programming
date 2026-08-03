/**
 * @file printer_callback.c
 * @brief Demonstrates storing a function pointer in a structure.
 *
 * This program defines a structure containing a function pointer.
 * The function pointer is assigned to a printing function and
 * invoked through the structure.
 */
#include <stdio.h>
/**
 * @brief Printer interface structure.
 *
 * Contains a function pointer for a print operation.
 */
typedef struct
{
    void (*op)(void);
} printer_t;
void call(void)
{
    printf("print the message");
}

/**
 * @brief Program entry point.
 *
 * Creates a printer object, assigns the print function,
 * and invokes it through the function pointer.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    printer_t p;

    p.op = call;
    p.op();
    return 0;
}
