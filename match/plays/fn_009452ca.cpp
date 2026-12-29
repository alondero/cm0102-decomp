#include "game.h"
extern "C" __declspec(dllimport) void __stdcall HeapFree(s32, s32, s32);
extern "C" s32 g_00de4400;
namespace here {
    s32 fn_00948b90(s32) throw();
    void fn_00948bbb(s32, s32) throw();
}

extern "C" void free_memory(s32 value)
{
    s32 value_2;
    s32 value_3 = value;
    if (value_3 != 0) {
        s32 active_heap_kind_2 = active_heap_kind;
        if (active_heap_kind_2 == 3) {
            s32 value_4 = here::fn_00948b90(value_3);
            if (value_4 != 0) {
                here::fn_00948bbb(value_4, value_3);
            } else {
                HeapFree(g_00de4400, 0, value_3);
            }
        } else {
            if (active_heap_kind_2 == 2) {
                s32 value_5 = fn_009498eb(value_3, (u32)&value_2, (u32)&value);
                if (value_5 != 0) {
                    fn_00949942(value_2, value, value_5);
                    return;
                }
            }
            HeapFree(g_00de4400, 0, value_3);
        }
    }
}
