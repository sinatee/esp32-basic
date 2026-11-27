#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

void app_main(void)
{
    uint8_t counter = 250;
    uint8_t i = 0;

    while (i != 10)
    {
        printf("%"PRIu8"\n", counter);
        counter++;
        i++;
    }
}
