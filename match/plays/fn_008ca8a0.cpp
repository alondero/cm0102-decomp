#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ad9dac;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
struct T {
    void fn_00448ad0(s32, s32, s32);
    void fn_00599800(s32, s32);
    void fn_00599890(s32, s32);
    s32 fn_005a0590(s32);
    void fn_0068d0d0(s32, s32);
    void fn_008ca8a0(s32);
    void fn_008caaf0(s32);
    void fn_008cac40(s32);
    void fn_008cad90(s32);
};

#pragma optimize("p", on)
void T::fn_008ca8a0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    v12 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v3 = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
    v20 = ((T *)g_00ae2a38)->fn_005a0590(v12);
    if (v3 != 0) {
        v19 = ((T *)g_00ae2a38)->fn_005a0590(v3);
    }
    v22 = *(s8 *)(a1 + 64);
    v21 = *(s32 *)(a1 + 27);
    if (v22 > 0) {
        *(s64 *)local_10 = v21 / v22;
    } else {
        *(s64 *)local_10 = v21;
    }
    ((T *)g_00ad9dac)->fn_00448ad0(v21, v12, v3);
    ((T *)v20)->fn_00599890(*(s32 *)local_10, *(s32 *)(local_10 + 4));
    if (v19 != 0) {
        ((T *)v19)->fn_00599800(*(s32 *)local_10, *(s32 *)(local_10 + 4));
    }
    v16 = *(s8 *)(a1 + 64);
    if (v16 > 0) {
        v17 = *(s32 *)(a1 + 27);
        v18 = *(s32 *)v12;
        *(s8 *)(local_10 + 12) = v16 - 1;
        v15 = g_00ae2a38;
        *(s32 *)(local_10 + 4) = v18;
        *(s32 *)local_10 = v17 / v16;
        *(s32 *)(local_10 + 8) = *(s32 *)v3;
        v14 = ((T *)v15)->fn_005a0590(v12);
        v13 = ((T *)g_00ae2a38)->fn_005a0590(v3);
        if (v14 != 0) {
            *(s32 *)(v14 + 28) += (s32)((double)*(s32 *)local_10 * -0.23809523809523808);
        }
        if (v13 != 0) {
            *(s32 *)(v13 + 28) += (s32)((double)*(s32 *)local_10 * 0.23809523809523808);
        }
        ((T *)(self + 2162))->fn_0068d0d0((u32)local_10, 13);
    }
    v11 = *(s8 *)(a1 + 63);
    if (v11 > 0) {
        v10 = *(s32 *)(a1 + 12);
        *(s32 *)(local_10 + 1) = *(s32 *)v12;
        *(s8 *)local_10 = v11;
        v9 = *(s32 *)v3;
        *(s32 *)(local_10 + 9) = v10;
        *(s32 *)(local_10 + 5) = v9;
        ((T *)self)->fn_008caaf0((u32)local_10);
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) | 8;
    }
    v8 = *(s32 *)(a1 + 53);
    if (v8 > 0) {
        v7 = *(s32 *)v3;
        *(s32 *)local_10 = *(s32 *)(a1 + 12);
        *(s32 *)(local_10 + 4) = v8;
        v6 = *(s8 *)(a1 + 57);
        *(s32 *)(local_10 + 9) = v7;
        *(s8 *)(local_10 + 8) = v6;
        ((T *)self)->fn_008cac40((u32)local_10);
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) | 2;
    }
    v5 = *(s32 *)(a1 + 58);
    if (v5 > 0) {
        v2 = *(s32 *)v3;
        *(s32 *)local_10 = *(s32 *)(a1 + 12);
        *(s32 *)(local_10 + 4) = v5;
        v1 = *(s8 *)(a1 + 62);
        *(s32 *)(local_10 + 9) = v2;
        *(s8 *)(local_10 + 8) = v1;
        ((T *)self)->fn_008cad90((u32)local_10);
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) | 4;
    }
}
