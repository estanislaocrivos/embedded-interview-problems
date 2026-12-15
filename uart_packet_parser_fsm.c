#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define FRAME_START_VAL    0xAA
#define MAX_PAYLOAD_LENGTH 16

enum parser_state
{
    STATE_START = 0,
    STATE_LENGTH,
    STATE_PAYLOAD,
    STATE_CHECKSUM,
    STATE_ERROR
};

uint8_t rx_payload[MAX_PAYLOAD_LENGTH];

int parser_feed(uint8_t byte)
{
    static enum parser_state state    = STATE_START;
    static uint8_t           length   = 0;
    static uint8_t           counter  = 0;
    uint8_t                  checksum = 0;
    uint8_t                  ret      = 0;
    switch (state)
    {
        case STATE_START:
        {
            if (byte == FRAME_START_VAL)
            {
                state = STATE_LENGTH;
            }
            else
            {
                state = STATE_START;
            }
            break;
        }
        case STATE_LENGTH:
        {
            if ((byte > 0) && (byte <= MAX_PAYLOAD_LENGTH))
            {
                length  = byte;
                counter = 0;
                state   = STATE_PAYLOAD;
            }
            else
            {
                length = 0;
                state  = STATE_START;
            }
            break;
        }
        case STATE_PAYLOAD:
        {
            rx_payload[counter] = byte;
            counter += 1;
            if (counter == length)
            {
                state = STATE_CHECKSUM;
            }
            break;
        }
        case STATE_CHECKSUM:
        {
            checksum = length;
            for (uint8_t i = 0; i < length; i += 1)
            {
                checksum ^= rx_payload[i];
            }
            if (checksum == byte)
            {
                ret = length;
            }
            state = STATE_START;
            break;
        }
        default:
        {
            state = STATE_START;
            break;
        }
    };
    return ret;
}
