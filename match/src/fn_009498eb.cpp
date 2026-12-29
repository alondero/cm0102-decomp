#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_009498eb(s32 value, s32 value_2, s32 value_3)
{
    s32 small_heap_list_2 = (u32)small_heap_list;
    while (value <= *(u32 *)(small_heap_list_2 + 16) || value >= *(u32 *)(small_heap_list_2 + 20)) {
        small_heap_list_2 = *(s32 *)small_heap_list_2;
        if (small_heap_list_2 == (u32)small_heap_list) {
            return 0;
        }
    }
    if ((s8)(value & 15) == 0 && (u32)(value & 4095) >= 256) {
        *(s32 *)value_2 = small_heap_list_2;
        s32 value_4 = value & 0xfffff000u;
        *(s32 *)value_3 = value_4;
        return (value - value_4 - 256 >> 4) + value_4 + 8;
    }
    return 0;
}
