#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
struct T {
    s32 fn_0054c5b0(s32, s16);
    void fn_00556d00(s32, s16);
    void fn_00556e90(s32, s8, s32);
    void fn_0058e340(s32, s32, s32);
    s32 fn_007e82e0(s32, s32);
};

void T::fn_00556e90(s32 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s8 v7;
    s8 v8;
    v1 = ((T *)*(s32 *)(*(s32 *)self + a2 * 4))->fn_007e82e0(a1, 0);
    if (v1 != 0) {
        v4 = *(s16 *)(v1 + 6);
        if (v4 != -1) {
            v5 = *(s32 *)(self + 4);
            v3 = v4 * 20 + v5;
            v8 = *(s8 *)v3;
            v2 = v3;
            if (v8 != -1) {
                u8 local_10[8];
                *(Words2 *)local_10 = *(Words2 *)g_00ae2c90;
                if (date_earlier((u32)local_10, v2 + 4) == 0 && a3 != 0) {
                    v7 = *(s8 *)(v2 + 1) += 1;
                    if (v8 == v7) {
                        ((T *)*(s32 *)(self + 24))->fn_0058e340(a1 * 29 + *(s32 *)(self + 20) + 20, a1 * 29 + *(s32 *)(self + 20) + 24, v2);
                        ((T *)self)->fn_00556d00(a1, *(s16 *)(v1 + 6));
                        return;
                    }
                }
            } else {
                u8 local_10[8];
                *(Words2 *)local_10 = *(Words2 *)g_00ae2c90;
                if (date_earlier((u32)local_10, ((T *)(v2 + 4))->fn_0054c5b0((u32)local_8, *(s16 *)(v2 + 2))) == 0) {
                    ((T *)*(s32 *)(self + 24))->fn_0058e340(a1 * 29 + *(s32 *)(self + 20) + 20, a1 * 29 + *(s32 *)(self + 20) + 24, v2);
                    ((T *)self)->fn_00556d00(a1, *(s16 *)(v1 + 6));
                }
            }
        }
    }
}
