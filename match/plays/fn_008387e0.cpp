#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00dd6bf0;
extern "C" s32 g_00dd6bf4;
extern "C" s32 g_00dd712c;
extern "C" u32 strlen(s8 *);
void fn_00838a80();
void fn_00838c00();
struct T {
    s32 fn_005fd210(s32);
    s32 fn_005fde40(s32);
    void fn_005fe140(s32, s32);
    void fn_007ff8f0(s32, s32, s32);
};

u32 fn_008387e0()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    v2 = 0;
    v1 = 0;
    do {
        v5 = *(s32 *)g_00ae23bc;
        v4 = (*(s32 *)g_00ae2364 - v2 - 1) * 110 + v5;
        v3 = v4;
        if (*(s8 *)(v4 + 95) == 1) {
            switch (strlen((s8 *)((T *)g_00b63c98)->fn_005fde40(v3)) + 1) {
            case 1:
                if (g_00dd712c == 0) {
                    v6 = g_00b77c7a;
                    if (*(s32 *)((u32)g_00b74c26 + v6 * 768) == 0) {
                        *(s32 *)((u32)g_00b74c26 + v6 * 768) = v3;
                        g_00dd6bf0 = (u32)fn_00838a80;
                        g_00dd6bf4 = (u32)fn_00838c00;
                        goto L10_l;
                    }
                    ((T *)(u32)g_00b74450)->fn_007ff8f0((u32)fn_00838a80, (u32)fn_00838c00, v3);
                    goto L10_l;
                }
                break;
            }
            if (((T *)g_00b63c98)->fn_005fd210(v3) == 0) {
                ((T *)g_00b63c98)->fn_005fe140(1, v3);
            } else {
                v1 = 1;
            }
        }
    L10_l:;
        ;
        v2 = v2 + 1;
    } while (v2 < 16);
    if (*(s32 *)(g_00b63c98 + 8) == 0) {
        return v1;
    }
    return 1;
}
