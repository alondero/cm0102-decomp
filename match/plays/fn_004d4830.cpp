#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_00417c10(s32, s32);
    void fn_004d4830(s32);
    s32 fn_0068d1b0();
    s32 fn_00866830(s32, s32);
};

#pragma optimize("p", on)
void T::fn_004d4830(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    float v3;
    double v4;
    float v5;
    s32 v6;
    double v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)g_00ae23bc + v2 * 110;
    v3 = 100000.0;
    v11 = *(s32 *)(a1 + 4);
    v12 = *(s32 *)(self + 52);
    if (v12 != 0) {
        *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
        v8 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
        if (v8 != 0) {
            do {
                if (*(s32 *)v8 == v2 && *(s32 *)(v8 + 4) == v11) {
                    if (v8 != 0 && *(s8 *)(v8 + 80) == 3) {
                        v6 = ((T *)a1)->fn_00866830(v1, 0);
                        v9 = v8 + 16;
                        v10 = a1 + 16;
                        *(s32 *)v10 = *(s32 *)v9;
                        v5 = (double)v6;
                        *(s32 *)(v10 + 4) = *(s32 *)(v9 + 4);
                        *(s32 *)(v10 + 8) = *(s32 *)(v9 + 8);
                        memcpy((s32 *)(a1 + 28), (s32 *)(v8 + 28), 20);
                        ((T *)(a1 + 45))->fn_00417c10((u32)local_8, v8 + 45);
                        v4 = (double)((T *)a1)->fn_00866830(v1, 0);
                        while (1) {
                            v7 = v4 / v5;
                            if (v7 >= 0.97) {
                                if (v7 > 1.03) {
                                } else {
                                    break;
                                }
                            }
                            if (v3 > 10.0) {
                                v3 = (v5 - v4) * 0.5;
                                *(s32 *)(a1 + 12) = (s32)((double)*(s32 *)(a1 + 12) + v3);
                                v4 = (double)((T *)a1)->fn_00866830(v1, 0);
                            } else {
                                break;
                            }
                        }
                    }
                    return;
                }
                v8 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
            } while (v8 != 0);
            return;
        }
    }
}
