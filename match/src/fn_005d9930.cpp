#include "match.h"

extern "C" u8 g_009cf54c[];
extern "C" u8 g_009cf550[];
extern "C" u8 g_00ae23d0[];
struct T {
    s32 fn_005d9930(s32, s32);
};

s32 T::fn_005d9930(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v2 = *(s32 *)g_00ae23d0;
    v4 = *(s32 *)g_009cf54c * 107 + v2;
    v1 = *(s32 *)g_009cf550 * 107 + v2;
    v5 = *(s32 *)(a1 + 87);
    if (v5 == v4 || v5 == v1) {
        v6 = *(s32 *)(a2 + 87);
        if (v6 == v4 || v6 == v1) {
            goto L10_l;
        }
    }
    if (v5 == v4 || v5 == v1) {
        return a2;
    }
    v3 = *(s32 *)(a2 + 87);
    if (v3 == v4) {
        return a1;
    }
    if (v3 == v1) {
        return a1;
    }
L10_l:;
    ;
    return 0;
}
