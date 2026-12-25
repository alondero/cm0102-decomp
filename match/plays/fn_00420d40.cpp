#include "match.h"

struct T {
    s32 fn_00420d40(s32, s8, s8, u8, u8);
    s32 fn_004a4850(s32);
};

s32 T::fn_00420d40(s32 a1, s8 a2, s8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    v3 = -1;
    v2 = -1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    v6 = *(s16 *)(self + 62);
    v4 = 0;
    if (v6 > 0) {
        v5 = *(s32 *)(self + 177);
        do {
            if (*(s32 *)(v4 * 59 + v5) == a1) {
                v3 = *(s8 *)(v5 + v4 * 59 + 55);
                break;
            }
            v4 = v4 + 1;
        } while (v4 < v6);
        v2 = v3;
    }
    if (a2 == -1) {
        if (v2 != 1) {
            if (a4 >= 2 && a4 <= 5) {
                a4 = 2;
            }
            if (a5 >= 2 && a5 <= 5) {
                *(s8 *)(v1 + 115) = a3;
                *(s8 *)(v1 + 116) = a4;
                *(s8 *)(v1 + 117) = 5;
                return v1;
            }
        } else {
            return v1;
        }
    } else if (a2 == 3) {
        *(s8 *)(v1 + 115) = a3 + 1;
        *(s8 *)(v1 + 116) = a4 + 1;
        *(s8 *)(v1 + 117) = a5 + 1;
        return v1;
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
