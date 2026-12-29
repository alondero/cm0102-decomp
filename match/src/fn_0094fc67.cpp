#include "game.h"
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094fc67()
{
    s32 *pointer;
    s32 result = -1;
    s32 count = 0;
    while (count < 64) {
        s32 value = *(s32 *)((u32)g_00de42e0 + count * 4);
        if (value == 0) {
            u32 allocate_2 = allocate(256);
            if (allocate_2 != 0) {
                *(s32 *)&g_00de43e0 += 32;
                s32 value_2 = (u32)g_00de42e0 + count * 4;
                u32 value_3 = allocate_2 + 256;
                *(s32 *)value_2 = allocate_2;
                while (allocate_2 < value_3) {
                    *(s8 *)(allocate_2 + 4) = 0;
                    *(s32 *)allocate_2 = -1;
                    *(s8 *)(allocate_2 + 5) = 10;
                    allocate_2 += 8;
                    value_3 = *(s32 *)value_2 + 256;
                }
                result = count * 32;
                break;
            }
            break;
        }
        pointer = (s32 *)value;
        while ((s32)pointer < (u32)(value + 256)) {
            if (((Bits0_1 *)(s32)(pointer + 1))->field == 0) {
                *pointer = -1;
                result = ((s32)pointer - *(s32 *)((u32)g_00de42e0 + count * 4) >> 3) + count * 32;
                if (result == -1) {
                    break;
                }
                return result;
            }
            pointer += 2;
        }
        count++;
    }
    return result;
}
