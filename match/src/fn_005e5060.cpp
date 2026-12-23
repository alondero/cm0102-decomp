#include "match.h"

extern "C" u8 g_009cda78[];
extern "C" s32 fn_00946fd8(s32, s32, ...);
extern "C" s32 fn_00947063(s32);
extern "C" u32 strlen(s8 *);
struct T {
    };

void fn_005e5060(s32 a1, s32 a2)
{
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = 0;
    v3 = strlen((s8 *)a2);
    for (v4 = 0; v4 < v3; v4++) {
        v7 = ((u8 *)a2)[v4];
        *&local_4 = v7;
        if (v7 == 35 && v4 < v3 - 5 && *(s8 *)(v4 + a2 + 5) == 35) {
            if (fn_00947063(*(s8 *)(v4 + a2 + 1)) != 0 && fn_00947063(*(s8 *)(v4 + a2 + 2)) != 0 && fn_00947063(*(s8 *)(v4 + a2 + 3)) != 0 && fn_00947063(*(s8 *)(v4 + a2 + 4)) != 0 && fn_00946fd8(a2 + v4, (u32)g_009cda78, (u32)&local_4) == 1) {
                v4 = v4 + 5;
            }
        }
        ((s16 *)a1)[v1] = *(s16 *)&local_4;
        v1++;
    }
    ((s16 *)a1)[v1] = 0;
}
