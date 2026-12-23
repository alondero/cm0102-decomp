#include "match.h"


u8 fn_0040cba0(u32 object, u32 values, s8 count)
{
    u32 key;
    s8 index;
    u32 nested;
    key = 0xffffffffu;
    if (object != 0) {
        nested = *(u32 *)(object + 0x53u);
        if (nested != 0) {
            key = *(u32 *)nested;
        }
    }
    for (index = 0; index < count; ++index) {
        if (key == *(u32 *)(values + (u32)index * 4u)) {
            return (u8)index;
        }
    }
    return 0xffu;
}
