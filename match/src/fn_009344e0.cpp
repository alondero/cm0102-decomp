#include "match.h"

void fn_009344e0(u32 a1, u32 a2, u16 a3, u32 a4, s16 a5)
{
    if (a3 == 0) return;
    u32 *array = *(u32 **)(a2 + 0x1c);
    s32 value = array[a4];
    s32 result = value;
    if (a5 != 9999) {
        s32 limit = *(s32 *)(a1 + 0x5c + (s16)a5 * 4);
        if (value > limit) { result = value - 0x60; if (limit > result) result = limit; } else { result = value + 0x60; if (limit < result) result = limit; }
    }
    array[a4] = (result + 0x20) & ~0x3f;
}
