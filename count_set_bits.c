#include <stdint.h>
#include <stdio.h>

unsigned popcount(uint32_t x)
{
    uint32_t mask    = 1U;
    uint8_t  counter = 0;

    for (uint8_t bit = 0; bit < 32; bit += 1)
    {
        if (x & mask)
        {
            counter += 1;
        }
        mask <<= 1;
    }

    /* Other option */
    // while (x != 0)
    // {
    //     x = (x & (x-1U));
    //     counter += 1;
    // }

    return counter;
}
