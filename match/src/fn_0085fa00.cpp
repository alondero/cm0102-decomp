#include "match.h"

extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
struct T {
    s32 fn_0054cdb0(u32, u32);
    s32 fn_0085fa00();
};

s32 T::fn_0085fa00()
{
    u32 self = (u32)this;
    u32 second;
    u32 first;
    second = *(u32 *)g_00ae2c94;
    first = *(u32 *)g_00ae2c90;
    return ((T *)(self + 0x2du))->fn_0054cdb0(first, second);
}
