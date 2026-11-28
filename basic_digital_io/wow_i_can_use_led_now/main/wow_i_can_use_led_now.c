#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_timer.h"

#define LED_PIN 15
#define BOOT_PIN 0
#define DEBOUNCE_TIME_US 1000000

void app_main(void)
{
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);

    gpio_reset_pin(BOOT_PIN);
    gpio_set_direction(BOOT_PIN, GPIO_MODE_INPUT);
    gpio_set_pull_mode(BOOT_PIN, GPIO_PULLUP_ONLY);

    int64_t last_blink_time = 0;
    int64_t last_print_time = 0;
    int led_state = 0;

    while (1)
    {
        int64_t now = esp_timer_get_time();

        if (now - last_blink_time > 1000000)
        {
            last_blink_time = now;
            led_state = !led_state;
            gpio_set_level(LED_PIN, led_state);
        }

        if (now - last_print_time > 2000000)
        {
            last_print_time = now;
            printf("te amo\n");
        }

        if (gpio_get_level(BOOT_PIN) == 0)
        {
            printf("you holding it\n");
        }
    }
}
