

/**
 * 
 * @brief Demonstrates the use of a function pointer as a callback in C.
 *
 * This program shows how to pass a function as an argument to another
 * function using a function pointer.
 */
#include <stdio.h>
/**
 * @brief Prints a greeting message.
 *
 * This function acts as a callback function.
 *
 * @return void
 */
void call(void)
{
    printf("hello\n");
}
/**
 * @brief Calls a function through a function pointer.
 *
 * This function accepts a pointer to another function that takes
 * no arguments and returns no value. It then invokes that function.
 *
 * @param p Pointer to a function with the prototype:
 *          void function(void);
 *
 * @return void
 */
void function(void (*p)(void))
{
    p();        
    //  (*p)();
}
/**
 * @brief Program entry point.
 *
 * Registers the callback function `call` by passing it to `function()`.
 *
 * @return int Returns 0 on successful execution.
 */
int main(void)
{
    function(call);
    return 0;
}