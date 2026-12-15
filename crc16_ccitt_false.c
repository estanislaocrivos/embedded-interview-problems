#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define CRC_INITIAL_VALUE 0xFFFF
#define CRC_POLYNOMIAL    0x1021

uint16_t crc16_ccitt(const uint8_t* data, size_t len)
{
    if (data == NULL)
    {
        return CRC_INITIAL_VALUE;
    }
    uint16_t crc = CRC_INITIAL_VALUE;
    for (uint8_t k = 0; k < len; k += 1)
    {
        crc ^= ((uint16_t)(data[k]) << 8);
        for (uint8_t bit = 0; bit < 8; bit += 1)
        {
            if (crc & 0x8000)
            {
                crc = (crc << 1) ^ CRC_POLYNOMIAL;
            }
            else
            {
                crc <<= 1;
            }
        }
    }
    return crc;
}
