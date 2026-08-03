#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>

typedef struct 
{
    /* data */
   uint8_t (*WiFi_Send)(char cmd[], int lenght, int retry);
   uint8_t (*WiFi_Receive)(char *buffer);
   
}ESP32_Opt_t;

uint8_t Send(char cmd[], int lenght, int retry)
{
 printf("cmd:%s cmd_len:%d retry:%d\n",cmd,lenght,retry); 
 return true;
}

uint8_t Receive( char *bufferr)
{
  strcpy(bufferr, "OK\r"); 
  printf("%s\n",bufferr);
  return true;
}
int main(void)
{
  
  static ESP32_Opt_t ESP32_Opt ;
  
     ESP32_Opt.WiFi_Send = Send;
     ESP32_Opt.WiFi_Receive = Receive;
     
  char rx_buff[10];
  char tx_buff[]= "AT";
  ESP32_Opt.WiFi_Send(tx_buff, strlen(tx_buff), 2);
  ESP32_Opt.WiFi_Receive(rx_buff);
  return 0;
}