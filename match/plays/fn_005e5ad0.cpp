#include "match.h"

extern "C" s32 g_009cc2c4;
extern "C" u8 g_00ae1db0[];
extern "C" u8 g_00aebdf4[];
extern "C" u8 g_00aebdf8[];
extern "C" u8 g_00aebdfc[];
extern "C" u8 g_00aebe00[];
void fn_005e5060(s32, s32);
s32 fn_005e5d60(s32, s32, s32);
struct T {
    s16 fn_005b18a0(s32, s32, s32);
};

s32 fn_005e5ad0(s16 a1, s32 a2)
{
    u8 local_2000[8192];
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    fn_005e5060((u32)local_2000, a2);
    if (g_009cc2c4 != -1) {
        switch (a1) {
        case 0:
            return ((T *)(u32)g_00aebdf4)->fn_005b18a0(0, 9, (u32)local_2000);
        case 1:
            return ((T *)(u32)g_00aebdf8)->fn_005b18a0(0, 9, (u32)local_2000);
        case 2:
            return ((T *)(u32)g_00aebdf8)->fn_005b18a0(0, 10, (u32)local_2000);
        case 3:
            return ((T *)(u32)g_00aebdfc)->fn_005b18a0(0, 14, (u32)local_2000);
        case 4:
            return ((T *)(u32)g_00aebdfc)->fn_005b18a0(0, 16, (u32)local_2000);
        case 5:
            return ((T *)(u32)g_00aebdfc)->fn_005b18a0(0, 18, (u32)local_2000);
        case 6:
            return ((T *)(u32)g_00aebe00)->fn_005b18a0(0, 20, (u32)local_2000);
        case 7:
            return ((T *)(u32)g_00aebe00)->fn_005b18a0(0, 22, (u32)local_2000);
        }
    } else {
        if (a1 == -1) {
            return 0;
        }
        if ((u32)local_2000 != 0) {
            v5 = *(s32 *)local_2000;
            v3 = v5;
            v1 = 0;
            v6 = 1;
            v1 = 0;
            if ((s16)v5 != 0) {
                v4 = (u32)local_2000;
                do {
                    if (v3 == 124) {
                        v3 = 32;
                    } else if (v3 < 32) {
                        goto L21_l;
                    }
                    v2 = *(s32 *)((u32)g_00ae1db0 + (a1 * 0x1404 + v3 * 20));
                    v1 = v1 + fn_005e5d60(a1, (u32)local_2000, v6) + v2;
                L21_l:;
                    ;
                    v3 = *(s16 *)(v4 + 2);
                    v4 = v4 + 2;
                    v6 = v6 + 1;
                } while (v3 != 0);
            }
            return v1;
        }
    }
    return 0;
}
