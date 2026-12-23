#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
struct T {
    u32 fn_004cf5f0(u32, u32);
};

u8 fn_0053ce90(u32 first, u32 second)
{
    u32 base;
    u32 limit;
    u32 value;
    u32 result;
    if (second) {
        base = *(u32 *)g_00ae2350;
        limit = *(u32 *)g_00ae235c - base * 2u;
        value = *(u32 *)second;
        if ((s32)value >= (s32)limit) {
            return 0;
        }
        limit = *(u32 *)g_00ae2364;
        value = *(u32 *)first;
        if ((s32)value >= (s32)limit) {
            return 0;
        }
        result = ((T *)*(u32 *)g_00ae1050)->fn_004cf5f0(first, second);
        if (!result) {
            return 0;
        }
        return (u8)((*(u8 *)(result + 0x4fu) & 15u) - 10u);
    }
    return 0;
}
