#include "game.h"

void unpack_staff_attributes(u8 *source, Person *unused, u8 *destination, u8 *marker)
{
    u8 *out;
    out = destination;
    *(s16 *)out = (s16)(s8)source[0x0e];
    *(s16 *)(out + 3) = (s16)(s8)source[0x0f];
    *(s16 *)(out + 6) = (s16)(s8)source[0x12];
    *(s16 *)(out + 9) = (s16)(s8)source[0x13];
    *(s16 *)(out + 12) = (s16)(s8)source[0x14];
    *(s16 *)(out + 15) = (s16)(s8)source[0x15];
    *(s16 *)(out + 18) = (s16)(s8)source[0x16];
    *(s16 *)(out + 21) = (s16)(s8)source[0x1a];
    *(s16 *)(out + 24) = (s16)(s8)source[0x1c];
    *(s16 *)(out + 27) = (s16)(s8)source[0x1d];
    *(s16 *)(out + 30) = (s16)(s8)source[0x1f];
    *(s16 *)(out + 33) = (s16)(s8)source[0x20];
    *(s16 *)(out + 36) = (s16)(s8)source[0x22];
    if ((u32)marker != 0) {
        *marker = 0x0d;
    }
    *(s16 *)(out + 39) = (s16)(s8)source[0x11];
    *(s16 *)(out + 42) = (s16)(s8)source[0x10];
    *(s16 *)(out + 45) = (s16)(s8)source[0x17];
    *(s16 *)(out + 48) = (s16)(s8)source[0x18];
    *(s16 *)(out + 51) = (s16)(s8)source[0x19];
    *(s16 *)(out + 54) = (s16)(s8)source[0x1b];
    *(s16 *)(out + 57) = (s16)(s8)source[0x1e];
    *(s16 *)(out + 60) = (s16)(s8)source[0x21];
}
