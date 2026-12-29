#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00de3024[];
namespace here {
    void fn_0094facd(s8 *, s32, s32) throw();
}

extern "C" void fn_0094a9f1(u32 object, char *start, s32 limit, u32 fallback)
{
    u32 *allocated;
    u8 *esi;
    double value = *(double *)object;
    allocated = (u32 *)fn_0094fb44(value);
    *(u32 *)g_00de3024 = (u32)allocated;
    u32 count = allocated[1];
    u32 last = count - 1u;
    u32 ebx = (u32)limit;
    g_00de302c = last;
    u32 first = *allocated;
    s32 marker = first == 0x2du;
    u32 offset = (u32)start + (u32)marker;
    esi = (u8 *)offset;
    here::fn_0094facd((s8 *)esi, (s32)ebx, (s32)allocated);
    allocated = (u32 *)*(u32 *)g_00de3024;
    count = allocated[1];
    last = count - 1u;
    s32 previous_last = (s32)g_00de302c;
    u8 less = previous_last < (s32)last;
    g_00de3030 = less;
    count = allocated[1];
    last = count - 1u;
    g_00de302c = last;
    if ((s32)last < -4 || (s32)last >= (s32)ebx) {
        fn_0094aa8c(object, start, ebx, fallback);
    } else {
        u8 condition = less;
        if (condition != 0) {
            for (; ; ) {
                u8 byte = *esi;
                ++esi;
                if (byte == 0) {
                    break;
                }
            }
            esi[-2] &= 0;
        }
        fn_0094aab3(object, start, ebx);
    }
}
