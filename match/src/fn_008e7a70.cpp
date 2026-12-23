#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_008e7a70(s32, s32, s32, s32);
};

s32 T::fn_008e7a70(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = *(s32 *)(self + 27);
    v3 = *(s32 *)g_00ae23bc + *(s32 *)(self + 12) * 110;
    if (a1 == 0) {
        v5 = *(s32 *)(self + 53);
        if (v5 > 0) {
            v1 = v1 + v5;
        }
        v4 = *(s32 *)(self + 58);
        if (v4 > 0) {
            v1 = v1 + v4;
        }
        v2 = *(s8 *)(self + 63);
        if (v2 > 0 && a4 != 0) {
            v1 = v1 + *(s32 *)(v3 + 82) * v2 / 100;
        }
    }
    v7 = *(s32 *)(self + 4);
    if (v7 != 0) {
        if (a2 == 0) {
            *(s32 *)(v7 + 10) = *(s32 *)(v7 + 2);
            v6 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
            if (v6 != 0) {
                do {
                    if (a3 != 0) {
                        v1 = v1 + ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(v3, 0, 0, -1, 0);
                    } else {
                        v1 = v1 + *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v6 * 110 + 82);
                    }
                    v6 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                } while (v6 != 0);
            }
        }
    }
    return v1;
}
