#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00de1d08[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005b7160();
    s32 fn_005fc010(s32);
    s32 fn_005fc130(s32);
    s32 fn_005fc250(s32);
    s32 fn_005fc370(s32);
    s32 fn_005fc490(s32);
    void fn_006bbb60(s8);
    void fn_006bbf60();
    void fn_006ce0f0(s8);
    void fn_006ce110(s8);
    void fn_006d6f70(s32, s32, s32, s8, s32, s32, s32);
    void fn_00897880(s32, s32, s32);
    void fn_00897bb0(s32, s8, s8, s32, s32);
    void fn_00897ee0(s32, s8, s32, s32);
    void fn_00898150(s32, s8, s8, s32);
    u32 fn_008a80d0();
    void fn_008ac3d0(s8, s8);
};

u32 T::fn_008a80d0()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    if (*(s32 *)(self + 3648) != 0) {
        return 0;
    }
    v17 = self + 3652;
    ((T *)v17)->fn_005b7160();
    v18 = *(s32 *)(self + 3564);
    if (v18 != 0) {
        memcpy((s32 *)v18, (s32 *)v17, 0x18e3);
    }
    *(s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fc250(0) = *(s8 *)(self + 0x2727);
    *(s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fc370(0) = *(s8 *)(self + 0x2728);
    v16 = *(s32 *)(self + 0x2729);
    *(s32 *)((T *)*(s32 *)g_00b63c98)->fn_005fc010(0) = v16;
    v15 = *(s32 *)(self + 0x272d);
    *(s32 *)((T *)*(s32 *)g_00b63c98)->fn_005fc130(0) = v15;
    *(s32 *)((T *)*(s32 *)g_00b63c98)->fn_005fc490(0) = *(s32 *)(self + 0x2731);
    v14 = *(s32 *)(self + 0x4a20);
    if (v14 != -1) {
        ((T *)*(s32 *)g_00de1d08)->fn_00897880(*(s32 *)self, *(s32 *)g_00ae23bc + v14 * 110, *(s32 *)(self + 8));
    }
    v11 = 0;
    v13 = self + 0x4a2c;
    do {
        v12 = 0;
        do {
            ((T *)*(s32 *)g_00de1d08)->fn_00897bb0(*(s32 *)self, v11, v12, *(s32 *)v13, *(s32 *)(self + 8));
            v12 = v12 + 1;
            v13 = v13 + 4;
        } while (v12 < 2);
        v11 = v11 + 1;
    } while (v11 < 5);
    v11 = 0;
    v10 = self + 0x4a54;
    do {
        ((T *)*(s32 *)g_00de1d08)->fn_00898150(*(s32 *)self, v11, *(s8 *)v10, *(s32 *)(self + 8));
        v11 = v11 + 1;
        v10 = v10 + 1;
    } while (v11 < 11);
    v11 = 0;
    v8 = self + 0x4a24;
    do {
        ((T *)*(s32 *)g_00de1d08)->fn_00897ee0(*(s32 *)self, v11, *(s32 *)v8, *(s32 *)(self + 8));
        v11 = v11 + 1;
        v8 = v8 + 4;
    } while (v11 < 2);
    v2 = *(s32 *)(self + 4);
    if (v2 != 0) {
        v6 = *(s8 *)(self + 0x4a1f);
        if (v6 != 0) {
            if (v6 > 2) {
                v5 = *(s8 *)(self + 3561);
                ((T *)*(s32 *)(v2 + 0x8f7a))->fn_006d6f70(0x1f59, v2, -1, v5, -1, -1, 0);
            } else {
                if (v6 == 2) {
                    v4 = *(s8 *)(self + 3561);
                    ((T *)*(s32 *)(v2 + 0x8f7a))->fn_006d6f70(0x1f5c, v2, -1, v4, -1, -1, 0);
                } else {
                    v3 = *(s8 *)(self + 3561);
                    ((T *)*(s32 *)(v2 + 0x8f7a))->fn_006d6f70(0x1f5a, v2, -1, v3, -1, -1, 0);
                }
            }
            v1 = 0;
            if (*(s8 *)(self + 0x4a1f) > 0) {
                do {
                    ((T *)self)->fn_008ac3d0(*(s8 *)(v1 + self + 0x4a0d), *(s8 *)(v1 + self + 0x4a16));
                    v1 = v1 + 1;
                } while (v1 < *(s8 *)(self + 0x4a1f));
            }
        }
        ((T *)*(s32 *)(self + 4))->fn_006ce0f0(*(s8 *)(self + 3561));
        ((T *)*(s32 *)(self + 4))->fn_006ce110(*(s8 *)(self + 3561));
        ((T *)*(s32 *)(self + 4))->fn_006bbb60(*(s8 *)(self + 3561));
        ((T *)*(s32 *)(self + 4))->fn_006bbf60();
    }
    return 1;
}
