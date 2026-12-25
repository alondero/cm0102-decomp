#include "match.h"

struct T {
    u8 fn_006cd5f0(s32);
    s8 fn_00714d30();
};

u8 T::fn_006cd5f0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    v2 = a1 + 259;
    if (((T *)a1)->fn_00714d30() == 0) {
        v7 = *(s32 *)(self + 0xf58e);
        if (v7 != 0) {
            v6 = *(s8 *)v2 <= *(s8 *)(v7 + 259);
            return v6;
        }
        v5 = *(s8 *)v2 <= 12;
        return v5;
    }
    v4 = *(s32 *)(self + 0xf592);
    if (v4 != 0) {
        v3 = *(s8 *)v2 >= *(s8 *)(v4 + 259);
        return v3;
    }
    v1 = *(s8 *)v2 >= -1;
    return v1;
}
