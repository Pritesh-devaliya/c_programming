/**
 * @file callback_example.c
 * @brief Demonstrates the use of a callback function in C.
 *
 * This program defines a callback function type using a function pointer.
 * A callback function is passed to another function and invoked through
 * the function pointer.
 */

#include <stdio.h>
/**
 * @brief Function pointer type for callback functions.
 *
 * This callback points to a function that accepts two integers
 * and returns no value.
 */
typedef void (*Callback)(int , int);
/**
 * @brief Calls the registered callback function.
 *
 * This function invokes the callback with the values 10 and 20.
 *
 * @param cb Pointer to the callback function.
 *
 * @return int Returns 0 after executing the callback.
 */

int MyFunction(Callback cb)
{
  cb(10,20);
}

/**
 * @brief Callback function that adds two integers.
 *
 * @param a First integer.
 * @param b Second integer.
 *
 * @return void
 */
void MyCallback(int a , int b)
{
 printf("Sum (a+b):%d\r\n", (a+b));
}
/**
 * @brief Program entry point.
 *
 * Passes the callback function to MyFunction(),
 * which then invokes it.
 *
 * @return int Returns 0 on successful execution.
 */
int main(void)
{
 MyFunction(MyCallback);

}