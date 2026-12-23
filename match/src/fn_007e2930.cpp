#include "match.h"


u32 __stdcall fn_007e2930(u8 *data, u8 *out, u8 *other, u32 unused)
{
    u8 a;
    u8 b;
    if (out) {
        a = *(data + 10);
        b = *(data + 11);
        *out = (u8)((a >> 3 & 7) + (b & 7) + (a & 7) + 1);
    }
    if (other) {
        *other = 0xff;
    }
    return (s32)((u32)*(u16 *)(data + 8) + 2) >= 16;
}
