#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967064[];
extern "C" u8 g_009670e8[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];
extern "C" u32 fn_0094fded(u32);

extern "C" s32 fn_0094fe2a(u32 index)
{
    u32 table;
    u32 result;
    if (index < *(u32 *)g_00de43e0 && (*(u8 *)(*(u32 *)((u32)g_00de42e0 + (u32)((s32)index >> 5) * 4) + (index & 31) * 8 + 4) & 1)) {
        result = fn_0094fded(index);
        result = ((u32 (__stdcall *)(u32))*(u32 *)g_00967064)(result);
        result = !result ? ((u32 (__stdcall *)())*(u32 *)g_009670e8)() : 0;
        if (!result) {
            goto done_l;
        }
        *(u32 *)g_00de2f90 = result;
    }
    *(u32 *)g_00de2f8c = 9;
    result = -1;
done_l:
    return result;
}
