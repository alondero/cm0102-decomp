#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall HeapSize(s32, s32, s32);
extern "C" s32 g_00de4400;
#pragma pack(1)
namespace here {
    s32 fn_00948b90(s32) throw();
}

extern "C" u32 fn_0094bef1(s32 value)
{
    struct Frame {
        u8 unused[4];
        s32 value_2;
        s32 value_3;
        u8 unused_2[4];
    } frame;
    s32 result;
    s32 active_heap_kind_2 = active_heap_kind;
    if (active_heap_kind_2 == 3) {
        if (here::fn_00948b90(value) != 0) {
            result = *(s32 *)(value - 4) - 9;
        } else {
            result = HeapSize(g_00de4400, 0, value);
        }
    } else {
        if (active_heap_kind_2 == 2) {
            s32 value_4 = fn_009498eb(value, (u32)&frame.value_2, (u32)&frame.value_3);
            if (value_4 != 0) {
                result = *(u8 *)value_4 * 16;
                return result;
            }
        }
        result = HeapSize(g_00de4400, 0, value);
    }
    return result;
}
