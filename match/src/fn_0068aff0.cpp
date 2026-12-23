#include "match.h"

s32 fn_00545770(s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s32 fn_0054a130(s32, s32, s32, s32);
    s32 fn_0068aff0(s32, s32, s32, s32, s32, s32);
};

s32 T::fn_0068aff0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = ((T *)self)->fn_0054a130(a2, a3, a4, -1);
    *(s32 *)(self + 12) = -1;
    *(s32 *)(self + 8) = -1;
    v1 = 0;
    if (*(s16 *)(a1 + 62) > 0) {
        do {
            if (strcmp((s8 *)fn_00545770(*(s32 *)(*(s32 *)(a1 + 177) + v1 * 59)), (s8 *)a5) == 0) {
                *(s32 *)(self + 8) = *(s32 *)*(s32 *)(*(s32 *)(a1 + 177) + v1 * 59);
            }
            if (strcmp((s8 *)fn_00545770(*(s32 *)(*(s32 *)(a1 + 177) + v1 * 59)), (s8 *)a6) == 0) {
                *(s32 *)(self + 12) = *(s32 *)*(s32 *)(*(s32 *)(a1 + 177) + v1 * 59);
            }
            if (*(s32 *)(self + 8) != -1 && *(s32 *)(self + 12) != -1) {
                return -1;
            }
            v1 = v1 + 1;
        } while (v1 < *(s16 *)(a1 + 62));
        return v1;
    }
    return v2;
}
