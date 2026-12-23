#include "match.h"

extern "C" u8 g_009c9d10[];
extern "C" u8 g_009c9da0[];
extern "C" u8 g_00ae23b4[];
s8 *fn_0066f4e0(s8 *, s8 *, ...);
struct T {
    u32 fn_004ae660(u32);
    u32 fn_00785830(u32);
};

void __stdcall fn_005a0380(u32 arg1, u32 arg2, u32 arg3)
{
    u8 buffer[5000];
    u32 index;
    u32 base;
    u32 entry;
    s32 value;
    if (arg2 == 0) {
        fn_0066f4e0((s8 *)buffer, (s8 *)g_009c9da0);
    } else {
        index = ((T *)(void *)arg1)->fn_00785830(0);
        base = *(u32 *)g_00ae23b4;
        entry = base + index * 581u;
        value = *(s8 *)(entry + 0x37u);
        fn_0066f4e0((s8 *)buffer, (s8 *)g_009c9d10, value, value, entry + 4u);
    }
    ((T *)(void *)arg3)->fn_004ae660((u32)buffer);
}
