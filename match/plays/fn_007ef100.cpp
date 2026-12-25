#include "match.h"

extern "C" s32 g_009cf5dc;
extern "C" s32 g_00adadfc;
struct T {
    s32 fn_0048e380(s32, s32, s32, s32, s32);
    s32 fn_004a4850(s32);
    s32 fn_007ef100(s32, s32, s32, s32, s32);
};

s32 T::fn_007ef100(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u8 v2;
    u8 v3;
    u8 v4;
    s32 v5;
    if (*(s16 *)(self + 64) != 1999) {
        return ((T *)self)->fn_0048e380(a1, a2, a3, a4, a5);
    }
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if ((s8)a2 == -1) {
        v3 = a4;
        if (v3 == 2) {
            v3 = 1;
        }
        v2 = a5;
        v4 = a3;
    } else if ((s8)a2 == 0) {
        v5 = g_009cf5dc;
        if (*(s32 *)*(s32 *)(a1 + 87) == v5) {
            v1 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + v5 * 4) + 8))->fn_004a4850(a1);
            v3 = a4;
            if (v3 != 1) {
                if (v3 > 1 && v3 <= 3) {
                    v3 = 10;
                }
            } else {
                v3 = 8;
            }
            v2 = a5;
            if (v2 != 1) {
                if (v2 > 1 && v2 <= 3) {
                    v2 = 10;
                }
            } else {
                v2 = 8;
            }
            v4 = a3;
            if (v4 != 1) {
                if (v4 > 1 && v4 <= 3) {
                    *(s8 *)(v1 + 116) = v3;
                    *(s8 *)(v1 + 115) = 10;
                    *(s8 *)(v1 + 117) = v2;
                    return v1;
                }
            } else {
                *(s8 *)(v1 + 116) = v3;
                *(s8 *)(v1 + 115) = 8;
                *(s8 *)(v1 + 117) = v2;
                return v1;
            }
        } else {
            v3 = a4;
            if (v3 != 1) {
                if (v3 > 1 && v3 <= 3) {
                    v3 = 3;
                }
            } else {
                v3 = 1;
            }
            v2 = a5;
            if (v2 != 1) {
                if (v2 > 1 && v2 <= 3) {
                    v2 = 3;
                }
            } else {
                v2 = 1;
            }
            v4 = a3;
            if (v4 != 1) {
                if (v4 > 1 && v4 <= 3) {
                    *(s8 *)(v1 + 116) = v3;
                    *(s8 *)(v1 + 115) = 3;
                    *(s8 *)(v1 + 117) = v2;
                    return v1;
                }
            } else {
                *(s8 *)(v1 + 116) = v3;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 117) = v2;
                return v1;
            }
        }
    } else {
        *(s8 *)(v1 + 116) = a4;
        *(s8 *)(v1 + 115) = a3;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    }
    *(s8 *)(v1 + 116) = v3;
    *(s8 *)(v1 + 115) = v4;
    *(s8 *)(v1 + 117) = v2;
    return v1;
}
