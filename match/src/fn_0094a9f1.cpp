#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3024[];
extern "C" u8 g_00de302c[];
extern "C" u8 g_00de3030[];
extern "C" void fn_0094aa8c(u32, u32, u32, u32);
extern "C" void fn_0094aab3(u32, u32, u32);
extern "C" void fn_0094facd(s8 *, s32, s32);
extern "C" u8 *fn_0094fb44(double);

extern "C" void fn_0094a9f1(u32 object, s32 start, s32 limit, u32 fallback)
{
    double value;
    u32 allocated;
    u32 count;
    u32 last;
    u32 ebx;
    u32 first;
    s32 marker;
    u32 offset;
    u32 esi;
    s32 previous_last;
    u8 less;
    u8 condition;
    u8 byte;
    value = *(double *)object;
    allocated = (u32)fn_0094fb44(value);
    *(u32 *)g_00de3024 = allocated;
    count = *(u32 *)(allocated + 4u);
    last = count - 1u;
    ebx = (u32)limit;
    *(u32 *)g_00de302c = last;
    first = *(u32 *)allocated;
    marker = first == 0x2du;
    offset = (u32)start + (u32)marker;
    esi = offset;
    fn_0094facd((s8 *)esi, (s32)ebx, (s32)allocated);
    allocated = *(u32 *)g_00de3024;
    count = *(u32 *)(allocated + 4u);
    last = count - 1u;
    previous_last = (s32)*(u32 *)g_00de302c;
    less = previous_last < (s32)last;
    *(u8 *)g_00de3030 = less;
    count = *(u32 *)(allocated + 4u);
    last = count - 1u;
    *(u32 *)g_00de302c = last;
    if ((s32)last < -4 || (s32)last >= (s32)ebx) {
        fn_0094aa8c(object, (u32)start, ebx, fallback);
    } else {
        condition = less;
        if (condition != 0) {
            for (; ; ) {
                byte = *(u8 *)esi;
                ++esi;
                if (byte == 0) {
                    break;
                }
            }
            *(u8 *)(esi - 2u) &= 0;
        }
        fn_0094aab3(object, (u32)start, ebx);
    }
}
