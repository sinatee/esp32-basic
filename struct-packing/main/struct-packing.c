#include <stdio.h>
#include <stdint.h>

struct NormalStruct {
    uint8_t a;
    uint32_t b;
    uint8_t c;
};

struct PackedStruct {
    uint8_t a;
    uint32_t b;
    uint8_t c;
} __attribute__((packed));



void app_main(void)
{
    printf("Normal size: %d bytes\n", sizeof(struct NormalStruct));
    printf("Packed size: %d bytes\n", sizeof(struct PackedStruct));
}
