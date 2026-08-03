/**
 * @file esp32_callback_example.c
 * @brief Demonstrates the use of function pointers inside a structure.
 *
 * This program defines an ESP32 operation structure that contains
 * function pointers for sending and receiving data. The function
 * pointers are initialized and then invoked through the structure.
 */
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdint.h>
/**
 * @brief Structure containing Wi-Fi operation callbacks.
 */
typedef struct
{
    /**
     * @brief Sends data over Wi-Fi.
     *
     * @param tx_buffer Pointer to the transmit buffer.
     * @param length Number of bytes to transmit.
     * @param retry Number of retry attempts.
     *
     * @return uint8_t
     *         - 1 : Success
     *         - 0 : Failure
     */
    uint8_t (*wifi_Send)(char tx_buffer[], int length, int retry);
    /**
     * @brief Receives data over Wi-Fi.
     *
     * @param rx_buffer Pointer to the receive buffer.
     *
     * @return uint8_t
     *         - 1 : Success
     *         - 0 : Failure
     */

    uint8_t (*wifi_Receive)(char *rx_buffer);
} ESP32_Opt_t;
/**
 * @brief Sends a command.
 *
 * @param tx_buffer Pointer to the transmit buffer.
 * @param length Length of the command.
 * @param retry Number of retry attempts.
 *
 * @return uint8_t Status of transmission.
 */
uint8_t Send(char tx_buffer[], int length, int retry)
{
    printf("cmd:%s cmd_len:%d retry:%d",
           tx_buffer, length, retry);
    // return true;
}
/**
 * @brief Receives a response.
 *
 * @param rx_buffer Pointer to the receive buffer.
 *
 * @return uint8_t Status of reception.
 */
uint8_t Resever(char *rx_buffer)
{
    strcpy(rx_buffer, "ok");
    printf("%s\n", rx_buffer);
    // return true;
}
/**
 * @brief Program entry point.
 *
 * Initializes the ESP32 callback structure and demonstrates
 * sending and receiving data using function pointers.
 *
 * @return int Returns 0 on successful execution.
 */
int main()
{
    static ESP32_Opt_t ESP32_Opt =
        {
            .wifi_Send = Send,
            .wifi_Receive = Resever,
        };
    char rx_buffer[10];
    char tx_buffer[] = "ok";
    ESP32_Opt.wifi_Send(tx_buffer, strlen(tx_buffer), 2);
    ESP32_Opt.wifi_Receive(rx_buffer);
    return 0;
}
