#include "match.h"

extern "C" u8 g_009c9bf4[];
extern "C" u8 g_009c9cf0[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae23b4[];
s8 *fn_0066f4e0(s8 *, s8 *, ...);
struct T {
    u32 fn_004ae660(u32);
    void fn_005a0230(u32, u32, u32);
    u32 fn_00785830(u32);
};

void T::fn_005a0230(u32 arg1, u32 arg2, u32 arg3)
{
    u32 unused_this = (u32)this;
    u8 buffer[5000];
    u32 first;
    u32 third;
    u32 base1;
    u32 base2;
    u32 entry1;
    u32 entry2;
    s32 value1;
    s32 value2;
    if (arg2 == 0) {
        fn_0066f4e0((s8 *)buffer, (s8 *)g_009c9cf0);
    } else {
        first = ((T *)(void *)arg1)->fn_00785830(0);
        ((T *)(void *)arg1)->fn_00785830(1);
        third = ((T *)(void *)arg1)->fn_00785830(2);
        entry1 = *(u32 *)g_00ae23b0 + third * 78u + 4u;
        entry2 = *(u32 *)g_00ae23b4 + first * 581u + 4u;
        fn_0066f4e0((s8 *)buffer, (s8 *)g_009c9bf4, (s32)*(s8 *)(*(u32 *)g_00ae23b4 + first * 581u + 0x37u), (s32)*(s8 *)(*(u32 *)g_00ae23b4 + first * 581u + 0x37u), (s32)*(s8 *)(*(u32 *)g_00ae23b0 + third * 78u + 0x37u), (s32)*(s8 *)(*(u32 *)g_00ae23b0 + third * 78u + 0x37u), entry2, entry1);
    }
    ((T *)(void *)arg3)->fn_004ae660((u32)buffer);
}
