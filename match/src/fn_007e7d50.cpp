#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae28f0[];
struct T {
    void fn_00417c10(s32, s32);
    void fn_00556940(s32, s32);
    void fn_00556e90(s32, u8, s32);
    void fn_00557280(s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_007e7d50(s32);
    s32 fn_007e82e0(s32, s32);
};

void T::fn_007e7d50(s32 a1)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    v8 = *(s32 *)(self + 7);
    if (v8 != 0) {
        *(s32 *)(v8 + 10) = *(s32 *)(v8 + 2);
        v1 = ((T *)*(s32 *)(self + 7))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                *(Words2 *)local_10 = *(Words2 *)a1;
                if (date_earlier((u32)local_10, v1 + 20) != 0) {
                    break;
                }
                ((T *)(v1 + 4))->fn_00417c10((u32)local_8, v1 + 20);
                v3 = ((T *)self)->fn_007e82e0(*(s32 *)(v1 + 28), 0);
                if (v3 == 0) {
                    ((T *)*(s32 *)(self + 7))->fn_0068d1f0(v1);
                    *(s32 *)(*(s32 *)(self + 7) + 10) = *(s32 *)(*(s32 *)(self + 7) + 2);
                } else {
                    ((T *)*(s32 *)g_00ae28f0)->fn_00556e90(*(s32 *)(v1 + 28), *(s8 *)(self + 5), 0);
                    if (*(s16 *)(v3 + 6) == -1) {
                        *(s8 *)(v1 + 19) = *(s8 *)(v1 + 19) & 254;
                        *(s8 *)(v1 + 111) = 1;
                        ((T *)*(s32 *)g_00ae28f0)->fn_00556940(*(s32 *)(v1 + 28), v1);
                    } else {
                        *(s8 *)(v1 + 19) = *(s8 *)(v1 + 19) | 1;
                        v2 = *(s32 *)(*(s32 *)g_00ae28f0 + 4) + *(s16 *)(v3 + 6) * 20;
                        v5 = *(s8 *)v1;
                        if (v5 != -1) {
                            v6 = *(s8 *)v2;
                            if (v6 != -1) {
                                *(s8 *)v2 = v6 + v5;
                            } else {
                                *(s8 *)v2 = v5;
                            }
                        } else {
                            v4 = *(s16 *)(v2 + 2);
                            if (v4 != -1) {
                                *(s16 *)(v2 + 2) = *(s16 *)(v1 + 2) + v4;
                            } else {
                                *(s16 *)(v2 + 2) = *(s16 *)(v1 + 2);
                            }
                        }
                        *(s8 *)(v2 + 19) = *(s8 *)(v2 + 19) | 4;
                    }
                    ((T *)*(s32 *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 28) * 110, v1, v1 + 32);
                    ((T *)*(s32 *)(self + 7))->fn_0068d1f0(v1);
                    *(s32 *)(*(s32 *)(self + 7) + 10) = *(s32 *)(*(s32 *)(self + 7) + 2);
                }
                v1 = ((T *)*(s32 *)(self + 7))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
