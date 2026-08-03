/**
 *
 * @brief Demonstrates function pointers inside a structure.
 *
 * This program stores Wi-Fi send and receive functions
 * in a structure and calls them through function pointers.
 */
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdint.h>
typedef struct
{
    /**
     * @brief Pointer to the Wi-Fi send function.
     *
     * @param tx_buffer Pointer to transmit buffer.
     * @param length Length of data.
     * @param retry Number of retry attempts.
     * @return uint8_t Status (1 = Success, 0 = Failure).
     */
    uint8_t (*wifi_Send)(char *tx_buffer, int length, int retry);
    /**
     * @brief Pointer to the Wi-Fi receive function.
     *
     * @param rx_buffer Pointer to receive buffer.
     * @return uint8_t Status (1 = Success, 0 = Failure).
     */
    uint8_t (*wifi_Receive)(char *rx_buffer);
} ESP32_Opt_t;
/**
 * @brief Sends data over Wi-Fi.
 *
 * @param tx_buffer Pointer to transmit buffer.
 * @param length Length of transmit data.
 * @param retry Number of retry attempts.
 *
 * @return uint8_t Transmission status.
 */
uint8_t Send(char *tx_buffer, int length, int retry)
{
    printf("cmd:%s cmd_len:%d retry:%d",
           tx_buffer, length, retry);
    // return true;
}
/**
 * @brief Receives data over Wi-Fi.
 *
 * @param rx_buffer Pointer to receive buffer.
 *
 * @return uint8_t Reception status.
 */
uint8_t Resever(char *rx_buffer)
{
    strcpy(rx_buffer, "yes");
    printf("%s\n", rx_buffer);
    // return true;
}
/**
 * @brief Program entry point.
 *
 * Initializes the ESP32 callback structure and
 * demonstrates sending and receiving data.
 *
 * @return int Returns 0 on success.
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
