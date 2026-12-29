#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad8dc0[];
extern "C" u8 g_00ad8dc4[];
extern "C" u8 g_00ad8f28[];
extern "C" u8 error_number[];  // g_00de2f8c
extern "C" u8 g_00de2f90[];

extern "C" u32 fn_0094b2a0(u32 value)
{
    s32 count = 0;
    *(s32 *)g_00de2f90 = value;
    s32 result = (u32)g_00ad8dc0;
    while (result < (s32)(u32)g_00ad8f28) {
        if (value == *(s32 *)result) {
            s32 result_2 = *(s32 *)((u32)g_00ad8dc4 + count * 8);
            *(s32 *)error_number = result_2;
            return result_2;
        }
        result += 8;
        count++;
    }
    if (value >= 19 && value <= 36) {
        *(s32 *)error_number = 13;
        return result;
    }
    if (value >= 188) {
        *(s32 *)error_number = 8;
        if (value <= 202) {
            return result;
        }
    }
    *(s32 *)error_number = 22;
    return result;
}
