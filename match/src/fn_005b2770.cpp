#include "match.h"

extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);

s32 fn_005b2770(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 v1;
    v1 = *(s32 *)a1;
    if (v1 == 0) {
        return v1;
    }
    if (fn_00946a22(v1, a2, 0) != 0) {
        return 0;
    }
    return fn_00945bfe(a3, a4, 1, *(s32 *)a1) - 1 == 0;
}
