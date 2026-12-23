#include "match.h"

extern "C" u8 g_00b679fc[];
extern "C" u8 g_00b67a00[];
extern "C" s32 strcmp(s8 *, s8 *);

s32 fn_00683410(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    v7 = *(s32 *)(*(s32 *)g_00b679fc + 173);
    if (*(s32 *)a1 != 0 && *(s32 *)a2 != 0) {
        v10 = *(s32 *)g_00b67a00;
        if (v10 != 0 && ((s32 (*)(s32, s32))v10)(a1, a2) != 0) {
            return ((s32 (*)(s32, s32))*(s32 *)g_00b67a00)(a1, a2);
        }
        v6 = v7 * 14;
        v8 = *(s16 *)(v6 + a1 + 25);
        v9 = *(s16 *)(v6 + a2 + 25);
        if (v8 != v9) {
            return v9 - v8;
        }
        if (*(s8 *)(v6 + a1 + 17) != 0 || *(s8 *)(v6 + a2 + 17) != 0) {
            v1 = *(s8 *)(a2 + 4) - *(s8 *)(a1 + 4);
            if (v1 == 0) {
                v2 = *(s32 *)a2;
                v3 = *(s32 *)a1;
                return strcmp((s8 *)(v3 + 4), (s8 *)(v2 + 4));
            }
            return v1;
        }
        v5 = *(s32 *)a1;
        if (v5 != 0) {
            v4 = *(s32 *)a2;
            if (v4 != 0) {
                return *(s32 *)v5 - *(s32 *)v4;
            }
        }
    }
    return 0;
}
