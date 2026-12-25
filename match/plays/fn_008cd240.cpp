#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
struct T {
    s64 fn_0043f460(s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_00867b50();
    u32 fn_008cd240(Money, u32, s32);
    s32 fn_008e7b50(s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_008cd240(Money o_a1, u32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s64 v15;
    s32 v16;
    v10 = *(s32 *)(u32 *)&o_a1;
    v12 = *(s32 *)g_00ae23b4 + *(s32 *)(v10 + 8) * 581;
    v11 = *(s32 *)g_00ae23bc + *(s32 *)(v10 + 12) * 110;
    v8 = club_unless_5(v11);
    if (v8 != 0) {
        v16 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v11);
        if (((T *)v16)->fn_00867b50() != 0 && *(s32 *)(v10 + 4) == 0 && *(s8 *)(v10 + 64) == 0) {
            {
            Money o_frame(*(s32 *)(v10 + 27));
            *(s32 *)(u32 *)&o_a1 = *(s32 *)(v16 + 33);
            v15 = ((T *)(u32)(u32 *)&o_a1)->fn_0043f460(4);
            if (((T *)(u32)(u8 *)&o_frame)->fn_0043f460(4) >= v15) {
                v14 = 1;
            } else {
                v14 = 0;
            }
            }
            if (v14 != 0) {
                v13 = *(s32 *)((u8 *)(u32 *)&o_a1 + 8);
                if (v13 != 0) {
                    *(s16 *)v13 = 27;
                }
                v1 = 1;
                return v1;
            }
        }
        if (*(s8 *)(((T *)g_00ae2a38)->fn_005a0590(v8) + 357) == 1) {
            v4 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v8, v12, v11, 0, 1, 1);
            v6 = ((T *)v10)->fn_008e7b50(0, 0, 1, 0, 1);
            v7 = *(s16 *)(v8 + 128) * 20;
            if (v7 < 0x4e20) {
                v7 = 0x4e20;
            }
            if (v4 >= v7 && v6 * 2 > v4 && v6 > 0xc350) {
                v5 = *(s32 *)((u8 *)(u32 *)&o_a1 + 4);
                if (v5 != 0) {
                    *(s32 *)(u32 *)&o_a1 = ((T *)v5)->fn_008e7b50(0, 0, 1, 0, 1);
                    if ((double)*(s32 *)(u32 *)&o_a1 * 1.3 > (double)v4) {
                        v3 = *(s32 *)((u8 *)(u32 *)&o_a1 + 8);
                        if (v3 != 0) {
                            *(s16 *)v3 = 28;
                            v1 = 1;
                            return v1;
                        }
                    } else {
                        goto L29_l;
                    }
                } else {
                    v2 = *(s32 *)((u8 *)(u32 *)&o_a1 + 8);
                    if (v2 != 0) {
                        *(s16 *)v2 = 28;
                    }
                }
                v1 = 1;
                return v1;
            }
        }
    L29_l:;
        ;
        v1 = 0;
        return v1;
    }
    v1 = 1;
    return v1;
}
