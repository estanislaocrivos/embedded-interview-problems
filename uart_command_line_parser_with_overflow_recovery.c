#include <limits.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUF_SIZE 8

typedef struct
{
    char   buf[BUF_SIZE];
    size_t len;
    bool   overflow, ready;
} cli_t;

int cli_feed(cli_t* c, unsigned char byte)
{
    if (c == NULL)
    {
        return 0;
    }

    if (byte == '\r')
    {
        return 0;
    }

    if (c->ready)
    {
        c->len   = 0;
        c->ready = false;
    }

    if (byte == '\n')
    {
        c->buf[c->len] = 0;
        c->ready       = true;
        if (c->overflow)
        {
            c->overflow = false;
            return -1;
        }
        return 1;
    }

    if (c->overflow)
    {
        return 0;
    }

    if (c->len < BUF_SIZE - 1)
    {
        c->buf[c->len] = byte;
        c->len += 1;
    }
    else
    {
        c->overflow = true;
    }

    return 0;
}
