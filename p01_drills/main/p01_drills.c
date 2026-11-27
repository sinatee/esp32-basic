#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value);

void app_main(void)
{
        uint8_t flags = 0b00000000;
        print_binary(flags);

        // turn on bit 0
        flags |= 1;
        print_binary(flags);

        // turn on bit 2
        flags |= (1 << 2);
        print_binary(flags);

        // turn on bit 7
        flags |= (1 << 7);
        print_binary(flags);

        // turn off bit 2
        flags &= ~(1 << 2);
        print_binary(flags);

        // if bit 5 is on
        if (((flags & (1 << 5)) == (1 << 5)))
        {
            printf("Bit 5 is ON\n");
        }
        else
        {
            printf("Bit 5 is OFF\n");
        }
}

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) {
        putchar((value & (1 << i)) ? '1' : '0');
    }
    putchar('\n');
}
