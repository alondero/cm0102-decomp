#include "match.h"
// Emulator: differs, but only in the number of steps: the original comes one call further before the emulator stops both

extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
s8 fn_0090cfc0(s32);
struct T {
    u32 fn_005c4680(s32);
};

u32 T::fn_005c4680(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s16 v8;
    v6 = *(s32 *)(a1 + 83);
    v8 = *(s16 *)(a1 + 128);
    v3 = 0;
    v4 = -1;
    if (v8 >= 0x1f40) {
        v7 = 5;
    } else if (v8 >= 0x1770) {
        v7 = 4;
    } else if (v8 >= 4000) {
        v7 = 3;
    } else if (v8 >= 2000) {
        v7 = 2;
    } else {
        return 0;
    }
    v2 = g_00ae23a8;
    if (*(s32 *)g_00ae2350 > 0) {
        v1 = 0;
        do {
            if (v2 != v6 && *(s16 *)(v2 + 134) >= 20 && *(s8 *)(v2 + 126) == 1 && *(s8 *)(v2 + 132) <= 2 && *(s16 *)(v2 + 142) >= 5) {
                if (v7 == 2) {
                    if (*(s8 *)(v2 + 117) == *(s8 *)(v6 + 117)) {
                    } else {
                        goto L22_l;
                    }
                } else if (v7 >= 5) {
                    goto L20_l;
                }
                if (*(s32 *)(v2 + 113) != *(s32 *)(v6 + 113)) {
                    goto L22_l;
                }
            L20_l:;
                ;
                v5 = fn_0090cfc0(100);
                if (v5 > v4) {
                    v4 = v5;
                    v1 = v2;
                }
            }
        L22_l:;
            ;
            v3 = v3 + 1;
            v2 = v2 + 290;
        } while (v3 < *(s32 *)g_00ae2350);
    } else {
        v1 = 0;
    }
    return v1;
}
