#include "match.h"

extern "C" s32 g_00ad8fd0;
extern "C" s32 g_00ad91dc;
extern "C" s8 g_00ad91e0;
extern "C" s32 fn_009465fc(s32);
extern "C" s32 fn_0094c322(s32, s32);

extern "C" u32 fn_0094a711(s32 a1)
{
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    if (fn_009465fc(*(s8 *)a1) != 101) {
        do {
            a1 = a1 + 1;
            if (g_00ad91dc > 1) {
                v5 = fn_0094c322(*(s8 *)a1, 4);
            } else {
                v5 = (u8)(*(s8 *)(g_00ad8fd0 + *(s8 *)a1 * 2) & 4);
            }
        } while (v5 != 0);
    }
    v4 = *(s8 *)a1;
    *(s8 *)a1 = g_00ad91e0;
    v2 = a1 + 1;
    while (1) {
        v1 = *(s8 *)v2;
        *(s8 *)v2 = v4;
        v3 = v2 + 1;
        v4 = v1;
        if (*(s8 *)v2 == 0) {
            break;
        }
        v2 = v3;
    }
    return (u8)v1;
}
