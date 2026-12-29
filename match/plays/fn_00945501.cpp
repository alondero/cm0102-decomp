#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall HeapAlloc(s32, s32, s32);
extern "C" s32 g_00de4400;

extern "C" s32 allocate_zeroed(s32 value, s32 value_2)
{
    char *result;
    u32 small_block_threshold_2 = value * value_2;
    u32 value_3 = small_block_threshold_2;
    if (small_block_threshold_2 <= 0xffffffe0u) {
        s32 value_4 = small_block_threshold_2;
        if (small_block_threshold_2 == 0) {
            value_4 = 1;
        }
        value_3 = value_4 + 15 & 0xfffffff0u;
    }
    while (1) {
        result = 0;
        if (value_3 <= 0xffffffe0u) {
            s32 active_heap_kind_2 = active_heap_kind;
            if (active_heap_kind_2 == 3) {
                if (small_block_threshold_2 <= small_block_threshold) {
                    result = fn_00948ee4(small_block_threshold_2);
                    if (result != 0) {
                        fn_0094a640((u8 *)result, 0, small_block_threshold_2);
                        break;
                    }
                }
            } else if (active_heap_kind_2 == 2 && value_3 <= g_00ad8d7c) {
                result = fn_00949987(value_3 >> 4);
                if (result != 0) {
                    fn_0094a640((u8 *)result, 0, value_3);
                    break;
                }
            }
            result = (char *)(HeapAlloc(g_00de4400, 8, value_3));
            if (result != 0) {
                break;
            }
        }
        if (new_handler_mode != 0) {
            if (fn_0094895b(value_3) == 0) {
                return 0;
            }
        } else {
            break;
        }
    }
    return (s32)result;
}
