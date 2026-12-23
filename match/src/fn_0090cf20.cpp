#include "match.h"

extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_0090cf20(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    v1 = strlen((s8 *)a1);
    if (v1 < 256) {
        strcpy((s8 *)a2, (s8 *)a1);
        return;
    }
    v4 = *(s8 *)a1;
    v3 = 0;
    v2 = a2;
    v5 = a1 + 1;
    while (v4 != 0) {
        if (v4 != 32) {
            if (v3 == 255) {
                *(s8 *)v2 = 0;
                fn_009466d0(a2 + 247, v1 + a1 - 8, 8);
                *(s8 *)(a2 + 255) = 0;
                return;
            }
            *(s8 *)v2 = v4;
            v2 = v2 + 1;
            v3 = v3 + 1;
        }
        v4 = *(s8 *)v5;
        v5 = v5 + 1;
    }
    *(s8 *)(v3 + a2) = 0;
}
