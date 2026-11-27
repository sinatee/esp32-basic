#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

typedef enum {
    STATE_IDLE,
    STATE_CONNECTING,
    STATE_CONNECTED,
    STATE_ERROR
} wifi_state_t;

void app_main(void)
{
    wifi_state_t current_state = STATE_IDLE;
    
    while (1)
    {
        switch (current_state)
        {
            case STATE_IDLE:
                printf("Idle...\n");
                current_state = STATE_CONNECTING; // Transition to next state
                break;

            case STATE_CONNECTING:
                printf("Connecting...\n");
                current_state = STATE_CONNECTED; 
                break;

            case STATE_CONNECTED:
                printf("Connected! (Done)\n");
                current_state = STATE_IDLE; // Loop back to the start
                break;

            case STATE_ERROR:
                printf("Error!\n");
                break; // Stay in error state forever
                
            default:
                current_state = STATE_ERROR;
                break;
        }
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
}
