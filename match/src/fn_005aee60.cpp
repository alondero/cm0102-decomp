#include "match.h"

extern "C" u8 g_00ae2a5c[];
extern "C" u8 g_00ae2c92[];
struct T {
    u16 fn_005aee60(s32);
};

u16 T::fn_005aee60(s32 a1)
{
    s32 self = (s32)this;
    u16 v1;
    v1 = *(u16 *)(*(s32 *)g_00ae2a5c + *(s32 *)a1 * 2);
    if (v1 & 0xfffe) {
        v1 >>= 1; return v1;
    }
    return *(s16 *)g_00ae2c92;
}
