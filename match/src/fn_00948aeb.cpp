#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00de4400[];

extern "C" u32 fn_00948aeb(s32 value)
{
    s32 value_2;
    s32 value_3 = (*(s32 (__stdcall **)(s32, s32, s32))g_00967110)(value == 0, 0x1000, 0);
    *(s32 *)g_00de4400 = value_3;
    if (value_3 != 0) {
        s32 active_heap_kind_2 = fn_009489a3();
        active_heap_kind = active_heap_kind_2;
        if (active_heap_kind_2 == 3) {
            value_2 = fn_00948b48(1016);
        } else {
            if (active_heap_kind_2 != 2) {
                return 1;
            }
            value_2 = fn_0094968f();
        }
        if (value_2 == 0) {
            (*(void (__stdcall **)(s32))g_00967114)(*(s32 *)g_00de4400);
            return 0;
        }
        return 1;
    }
    return 0;
}
