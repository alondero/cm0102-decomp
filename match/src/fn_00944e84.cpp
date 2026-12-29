#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00967154[];
extern "C" u8 g_00de4400[];

extern "C" char *fn_00944e84(u32 small_block_threshold_2)
{
    char *result;
    u32 value;
    char *result_2;
    s32 active_heap_kind_2 = active_heap_kind;
    if (active_heap_kind_2 == 3) {
        if (small_block_threshold_2 <= small_block_threshold) {
            result_2 = fn_00948ee4(small_block_threshold_2);
            if (result_2 != 0) {
                return result_2;
            }
        }
    } else if (active_heap_kind_2 == 2) {
        if (small_block_threshold_2 != 0) {
            value = small_block_threshold_2 + 15 & 0xfffffff0u;
        } else {
            value = 16;
        }
        if (value <= g_00ad8d7c) {
            result = fn_00949987(value >> 4);
            if (result != 0) {
                return result;
            }
            return (char *)((*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, value));
        }
        return (char *)((*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, value));
    }
    if (small_block_threshold_2 == 0) {
        small_block_threshold_2 = 1;
    }
    value = small_block_threshold_2 + 15 & 0xfffffff0u;
    ;
    return (char *)((*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, value));
}
