#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int valid_tlv(const uint8_t* p, size_t n)
{
    while (n != 0)
    {
        if (n < 2)
        {
            return 0;
        }
        size_t length = p[1];
        if (length > n - 2)
        {
            return 0;
        }
        p += 2 + length;
        n -= 2 + length;
    }
    return 1;
}
