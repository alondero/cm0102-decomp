#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_00556830(s32);
    void fn_00556d00(s32, s32);
    void fn_0055e1d0(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    s32 fn_007e82e0(s32, s32);
};

u32 T::fn_00556830(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    v2 = a1 * 29;
    v1 = *(s32 *)(self + 20) + v2;
    ((T *)self)->fn_0055e1d0(*(s32 *)g_00ae23bc + a1 * 110);
    v5 = 4;
    v9 = v1;
    do {
        v8 = *(s8 *)v9;
        if (v8 != -1) {
            v6 = ((T *)*(s32 *)(*(s32 *)self + v8 * 4))->fn_007e82e0(a1, 0);
            if (v6 != 0) {
                v7 = *(s16 *)(v6 + 6);
                if (v7 > -1) {
                    ((T *)self)->fn_00556d00(a1, v7);
                }
                *(s8 *)(v2 + *(s32 *)(self + 20)) = -1;
                *(s32 *)(v2 + *(s32 *)(self + 20) + 1) = -1;
                *(s32 *)v6 = -1;
            }
        }
        v9 = v9 + 5;
        v2 = v2 + 5;
        v5 = v5 - 1;
    } while (v5 != 0);
    v4 = self + 28;
    *(s32 *)(v4 + 10) = *(s32 *)(self + 30);
    v3 = ((T *)v4)->fn_0068d1b0();
    if (v3 != 0) {
        do {
            if (*(s8 *)(v1 + 28) <= 0) {
                break;
            }
            if (*(s32 *)v3 == a1) {
                ((T *)v4)->fn_0068d1f0(v3);
                *(s8 *)(v1 + 28) -= 1;
            }
            v3 = ((T *)v4)->fn_0068d1b0();
        } while (v3 != 0);
    }
    memset((s32 *)v1, -1, 29);
    *(s8 *)(v1 + 28) = 0;
    return -1;
}
