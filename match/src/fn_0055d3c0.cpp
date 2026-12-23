#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    s32 fn_0055d3c0(u32 *, u32, u32, u32);
    u32 fn_007e88d0(u32, u32, u32);
};

s32 T::fn_0055d3c0(u32 *record, u32 position, u32 third, u32 fourth)
{
    u8 *self = (u8 *)this;
    u32 index;
    u32 base;
    s8 slot;
    if (record && (s32)*record >= *(s32 *)g_00ae2364) {
        return 0;
    }
    index = *record;
    base = *(u32 *)(self + 0x14);
    slot = *(s8 *)(base + index * 29u + (u32)((s32)(s8)position * 5));
    if (slot != -1) {
        return ((T *)*(u32 *)(*(u32 *)self + (u32)slot * 4u))->fn_007e88d0((u32)record, third, fourth);
    }
    return 0;
}
