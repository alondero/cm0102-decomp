#include "match.h"

extern "C" u8 g_00b5ded8[];
struct T {
    s32 fn_005efd50(s32, s32);
};

s16 fn_005f1090(s32 a1)
{
    s32 v1;
    v1 = *(s32 *)g_00b5ded8;
    if (v1 != 0 && ((T *)v1)->fn_005efd50(a1, 1) != 0) {
        return 1;
    }
    return 2;
}
