#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

bool bit_test(uint32_t v, unsigned n)
{
    uint32_t mask = (uint32_t)(1U << n);
    return (v & mask);
}
