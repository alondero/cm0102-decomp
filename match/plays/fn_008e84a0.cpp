#include "match.h"

extern "C" u8 g_00970458[];
extern "C" s32 g_00ae23a4;
extern "C" s32 g_00ae23a8;
struct T {
    s32 fn_008e84a0(s8, s32, s32, u32, u32);
};

s32 T::fn_008e84a0(s8 a1, s32 a2, s32 a3, u32 a4, u32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    *(s8 *)(self + 9) = a1;
    *(s32 *)self = (u32)g_00970458;
    if (a2 > -1) {
        v3 = g_00ae23a8 + a2 * 290;
        *(s32 *)(self + 10) = v3;
        v2 = *(s32 *)(v3 + 113);
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 21) = 0;
        *(s32 *)(self + 14) = v2;
        *(s8 *)(self + 18) = 1;
        *(s8 *)(self + 19) = 50;
        *(s8 *)(self + 20) = 30;
        return self;
    }
    *(s32 *)(self + 10) = 0;
    if (a3 > -1) {
        v1 = g_00ae23a4;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 21) = 0;
        *(s8 *)(self + 18) = 2;
        *(s8 *)(self + 19) = 50;
        *(s8 *)(self + 20) = 30;
        *(s32 *)(self + 14) = v1 + a3 * 198;
        return self;
    }
    *(s32 *)(self + 14) = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 21) = 0;
    *(s8 *)(self + 18) = 4;
    *(s8 *)(self + 19) = 50;
    *(s8 *)(self + 20) = 30;
    return self;
}
