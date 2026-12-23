#include "match.h"

extern "C" u8 g_009c382c[];
extern "C" u8 g_00a159a0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00b68670[];
extern "C" u8 g_00b68672[];
extern "C" u8 g_00b68674[];
extern "C" u8 g_00b68778[];
extern "C" u8 g_00b6877c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c7a[];
void fn_006d9e50();
s32 fn_0090bde0(s32, s32);
struct T {
    u32 fn_006d5bf0(s8);
    void fn_008025e0(s32, s32, s32, s32);
};

u32 T::fn_006d5bf0(s8 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s16 *)(self + 10) = -1;
    *(s32 *)(self + 0x2d68) = -1;
    *(s16 *)(self + 6) = 0;
    *(s16 *)(self + 8) = 0;
    *(s16 *)(self + 12) = 0;
    *(s16 *)(self + 14) = 0;
    *(s8 *)(self + 5) = 0;
    *(s8 *)(self + 2) = 0;
    *(s8 *)self = 1;
    *(s8 *)(self + 0x2db0) = 125;
    *(s8 *)(self + 1) = -1;
    *(s8 *)(self + 3) = 0;
    *(s32 *)(self + 0x2dac) = 0;
    *(s8 *)(self + 4) = 0;
    *(s16 *)g_00b68670 = 1;
    *(s16 *)g_00b68672 = 700;
    *(s8 *)g_00b68674 = 0;
    *(s32 *)g_00b68778 = (u32)g_00ad9c64;
    *(s32 *)g_00b6877c = (u32)g_00ad9c64;
    fn_006d9e50();
    v4 = self + 32;
    v3 = self + 0x2d6c;
    v2 = 16;
    do {
        *(s8 *)(v4 - 16) = -1;
        *(s8 *)v4 = -1;
        *(s32 *)v3 = 0;
        v3 = v3 + 4;
        v4 = v4 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (a1 != 0) {
        v1 = *(s16 *)g_00b77c7a;
        ((T *)(u32)g_00b74450)->fn_008025e0(v1 + self + 32, 2, fn_0090bde0((u32)g_009c382c, (u32)g_00a159a0), 1);
    }
    return self;
}
