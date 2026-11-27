#include <stdio.h>

void app_main(void)
{
    volatile int flag = 0;
    int          count = 0;

    while (flag == 0)
    {
        printf("Waiting\n");
        count++;
        if (count == 5)
            break;
    }
}
