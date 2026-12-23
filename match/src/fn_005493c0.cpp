#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b63d28[];
struct T {
    s8 fn_0062c400(s32);
};

u8 fn_005493c0(s32 a1)
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    v2 = 0;
    if (a1 == 0) {
        return 0;
    }
    v7 = *(s16 *)(a1 + 128) / 65 + 40;
    if (v7 < 40) {
        v7 = 40;
    } else {
        if (v7 > 140) {
            v7 = 140;
        }
    }
    v6 = a1 + 215;
    v3 = 50;
    do {
        v5 = *(s32 *)v6;
        if (v5 != 0 && *(s32 *)(v5 + 97) != 0 && ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v5) != 2 && *(s32 *)v5 < *(s32 *)g_00ae2364) {
            v4 = *(s32 *)(v5 + 97);
            if (*(s16 *)(v4 + 5) > v7 && *(s8 *)(v4 + 68) > 14) {
                v2 = v2 + 1;
            }
        }
        v6 = v6 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1 = v2 > 4;
    return v1;
}
