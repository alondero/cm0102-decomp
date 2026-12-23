#include "match.h"


void fn_0053a8b0(u8 *source, u32 unused, u8 *destination, u8 *marker)
{
    u8 *out;
    out = destination;
    *(s16 *)(out + 0x00) = (s16)(s8)source[0x0e];
    *(s16 *)(out + 0x03) = (s16)(s8)source[0x0f];
    *(s16 *)(out + 0x06) = (s16)(s8)source[0x12];
    *(s16 *)(out + 0x09) = (s16)(s8)source[0x13];
    *(s16 *)(out + 0x0c) = (s16)(s8)source[0x14];
    *(s16 *)(out + 0x0f) = (s16)(s8)source[0x15];
    *(s16 *)(out + 0x12) = (s16)(s8)source[0x16];
    *(s16 *)(out + 0x15) = (s16)(s8)source[0x1a];
    *(s16 *)(out + 0x18) = (s16)(s8)source[0x1c];
    *(s16 *)(out + 0x1b) = (s16)(s8)source[0x1d];
    *(s16 *)(out + 0x1e) = (s16)(s8)source[0x1f];
    *(s16 *)(out + 0x21) = (s16)(s8)source[0x20];
    *(s16 *)(out + 0x24) = (s16)(s8)source[0x22];
    if ((u32)marker != 0) {
        *marker = 0x0d;
    }
    *(s16 *)(out + 0x27) = (s16)(s8)source[0x11];
    *(s16 *)(out + 0x2a) = (s16)(s8)source[0x10];
    *(s16 *)(out + 0x2d) = (s16)(s8)source[0x17];
    *(s16 *)(out + 0x30) = (s16)(s8)source[0x18];
    *(s16 *)(out + 0x33) = (s16)(s8)source[0x19];
    *(s16 *)(out + 0x36) = (s16)(s8)source[0x1b];
    *(s16 *)(out + 0x39) = (s16)(s8)source[0x1e];
    *(s16 *)(out + 0x3c) = (s16)(s8)source[0x21];
}
