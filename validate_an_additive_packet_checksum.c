#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int valid_sum(const uint8_t* p, size_t n)
{
    if (p == NULL || n == 0 || n > 257)
    {
        return 0;
    }
    uint16_t sum = 0;
    for (uint8_t k = 0; k < n; k += 1)
    {
        sum += p[k];
    }
    if ((sum % 256) == 0)
    {
        return 1;
    }
    return 0;
}
