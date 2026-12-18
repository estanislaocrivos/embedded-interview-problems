#include <assert.h>
#include <stdint.h>
#include <stdio.h>

uint32_t bswap32(uint32_t x)
{
    uint32_t reversed = 0;
    uint32_t aux      = 0U;
    uint32_t mask     = 0x000000ff;
    uint8_t  shift    = 24U;
    for (uint8_t byte = 0; byte < 4; byte += 1)
    {
        aux = (x & mask) >> (byte * 8);
        reversed |= aux << shift;
        shift -= 8;
        mask <<= 8;
    }
    return reversed;
}

uint32_t load_be32(const uint8_t* p)
{
    assert(p != NULL);
    uint32_t value = ((uint32_t)(*(p + 3))) | ((uint32_t)(*(p + 2)) << 8)
                     | ((uint32_t)(*(p + 1)) << 16) | ((uint32_t)(*(p)) << 24);
    return value;
}
