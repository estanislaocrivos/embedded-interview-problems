#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

uint32_t bit_clear(uint32_t v, unsigned n)
{
    uint32_t mask = (uint32_t)(1U << n);
    return v & ~mask;
}
