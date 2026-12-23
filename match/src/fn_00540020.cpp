#include "match.h"

extern "C" u8 g_00ae23b4[];

s16 fn_00540020(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    v4 = 0;
    v5 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    v3 = *(s32 *)g_00ae23b4;
    if (v5 > -1) {
        v4 = *(s16 *)(v5 * 581 + v3 + 128);
    }
    v1 = 0;
    if (v2 > -1) {
        v1 = *(s16 *)(v3 + v2 * 581 + 128);
    }
    return v4 < v1 ? 1 : v4 <= v1 ? 0 : -1;
}
