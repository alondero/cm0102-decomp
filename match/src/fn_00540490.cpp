#include "match.h"

extern "C" u8 g_009cf1dc[];
s8 fn_00540520(s32);

s8 fn_00540490(s32 a1, s32 a2)
{
    s8 v1;
    s8 v2;
    s32 v3;
    v1 = fn_00540520(a1);
    v2 = fn_00540520(a2);
    if (v1 == v2) {
        return 1;
    }
    if (v1 == 8 && v2 == 9 || v2 == 8 && v1 == 9) {
        return 1;
    }
    if ((v1 != 8 || v2 != 7) && (v2 != 8 || v1 != 7)) {
        v3 = *(s32 *)g_009cf1dc;
        if ((v1 != 6 || *(s32 *)a2 != v3) && (v2 != 6 || *(s32 *)a1 != v3) && (v1 == 6 && v2 == 7 || v2 == 6 && v1 == 7)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
