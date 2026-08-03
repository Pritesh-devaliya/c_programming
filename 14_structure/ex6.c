/**
 * 
 * @brief Demonstrates the use of a function pointer in C.
 *
 * This program defines a function named `call()` and invokes it
 * through a function pointer. It illustrates the syntax for
 * declaring, assigning, and calling a function pointer.
 *
 * 
 * 
 * @version 1.0
 */
#include <stdio.h>
/**
 * @brief Prints a greeting message.
 *
 * This function displays "hello" on the screen.
 *
 * @return void
 */
void call (){
    printf("hello");

}
/**
 * @brief Entry point of the program.
 *
 * Declares a function pointer, assigns it the address of
 * the `call()` function, and invokes the function using
 * the function pointer.
 *
 * @return int Returns 0 on successful execution.
 */
int main(){
    void(*ptr)(void);
    ptr = call;
    ptr();
    return 0;
}