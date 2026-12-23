#include "match.h"

extern "C" u8 g_00967864[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae23e0[];
struct T {
    u32 fn_00412e40(s32, s32, s32, s16, s16, s32, u32, s32);
};

u32 T::fn_00412e40(s32 a1, s32 a2, s32 a3, s16 a4, s16 a5, s32 a6, u32 a7, s32 a8)
{
    s32 self = (s32)this;
    *(s32 *)self = (u32)g_00967864;
    *(s32 *)(self + 5) = *(s32 *)g_00ae23e0 + a3 * 101;
    if (a6 != -1) {
        *(s32 *)(self + 9) = a6 * 107 + *(s32 *)g_00ae23d0;
    } else {
        *(s32 *)(self + 9) = 0;
    }
    *(s32 *)(self + 13) = a1;
    *(s32 *)(self + 17) = a2;
    *(s16 *)(self + 21) = a4;
    *(s16 *)(self + 23) = a5;
    *(s32 *)(self + 25) = a8;
    return self;
}
