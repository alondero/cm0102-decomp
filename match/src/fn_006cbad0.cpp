#include "match.h"

struct T {
    u8 fn_006cbad0(s32);
    s8 fn_00714d30();
};

u8 T::fn_006cbad0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    v2 = *(s8 *)(a1 + 258);
    v5 = ((T *)a1)->fn_00714d30() == 0;
    v4 = a1 + 259;
    if (((T *)a1)->fn_00714d30() == 1) {
        v3 = *(s8 *)v4 - 1;
        if (v3 < 0) {
            return 0;
        }
    } else {
        v3 = *(s8 *)v4 + 1;
        if (v3 > 11) {
            return 0;
        }
    }
    if (v2 < 8) {
        if (*(s8 *)(self + v5 + v3 * 90 + v2 * 1080 + 0x25ee) == 0) {
            return 1;
        }
    }
    if (v2 > 0 && *(s8 *)(self + v5 + v3 * 90 + v2 * 1080 + 0x1d7e) == 0) {
        return 1;
    }
    v1 = *(s8 *)(self + v5 + v3 * 90 + v2 * 1080 + 0x21b6) == 0;
    return v1;
}
