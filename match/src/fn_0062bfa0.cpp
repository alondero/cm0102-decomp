#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2d0c[];
struct T {
    void fn_00417c10(s32, s32);
    void fn_0062bfa0(s32);
    void fn_0062e700(s32, s32);
    void fn_00631f90(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

void T::fn_0062bfa0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 40);
    if (v3 != 0) {
        *(s32 *)(v3 + 10) = *(s32 *)(v3 + 2);
        v2 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0();
        if (v2 != 0) {
            do {
                if (*(s32 *)v2 == a1) {
                    ((T *)*(s32 *)(self + 40))->fn_0068d1f0(v2);
                }
                v2 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0();
            } while (v2 != 0);
        }
    }
    v1 = a1 * 31 + *(s32 *)self;
    if (*(s32 *)(v1 + 14) != -1) {
        ((T *)self)->fn_0062e700(*(s32 *)g_00ae23bc + a1 * 110, 0);
    }
    ((T *)self)->fn_00631f90(*(s32 *)g_00ae23bc + a1 * 110);
    ((T *)v1)->fn_00417c10((u32)local_8, (u32)g_00ae2c90);
    *(s16 *)(v1 + 8) = 0x2710;
    *(s16 *)(v1 + 10) = 0x2710;
    *(s16 *)(v1 + 12) = 0;
    *(s32 *)(v1 + 14) = -1;
    *(s8 *)(v1 + 18) = -1;
    *(s32 *)(v1 + 20) = -1;
    *(s32 *)(v1 + 24) = -1;
    *(s8 *)(v1 + 29) = -1;
    *(s8 *)(a1 * 79 + *(s32 *)g_00ae2d0c + 12) = *(s8 *)(a1 * 79 + *(s32 *)g_00ae2d0c + 12) & 254;
}
