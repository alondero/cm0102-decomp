#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a825a4[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00844300(s32, s8);
};

u32 T::fn_00844300(s32 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    v1 = *(s32 *)(a1 + 97);
    if (v1 != 0 || a2 == 15) {
        switch (a2) {
        case 0:
            v4 = *(s8 *)(v1 + 15);
            goto L31_l;
        case 1:
            if (*(s8 *)(v1 + 16) >= 15) {
                v4 = *(s8 *)(v1 + 25);
                goto L31_l;
            }
            goto L44_l;
        case 2:
            if (*(s8 *)(v1 + 17) >= 15) {
                v4 = *(s8 *)(v1 + 24);
                goto L31_l;
            }
            goto L44_l;
        case 4:
            if (*(s8 *)(v1 + 17) >= 15) {
                v4 = *(s8 *)(v1 + 25);
                goto L31_l;
            }
            goto L44_l;
        case 3:
            v5 = *(s8 *)(v1 + 17);
            break;
        case 5:
            if (*(s8 *)(v1 + 22) >= 15) {
                v4 = *(s8 *)(v1 + 24);
                goto L31_l;
            }
            goto L44_l;
        case 6:
            if (*(s8 *)(v1 + 18) >= 15) {
                v4 = *(s8 *)(v1 + 25);
                goto L31_l;
            }
            goto L44_l;
        case 7:
            v5 = *(s8 *)(v1 + 22);
            break;
        case 8:
            if (*(s8 *)(v1 + 19) >= 15) {
                v4 = *(s8 *)(v1 + 24);
                goto L31_l;
            }
            goto L44_l;
        case 9:
            if (*(s8 *)(v1 + 19) >= 15) {
                v4 = *(s8 *)(v1 + 25);
                goto L31_l;
            }
            goto L44_l;
        case 10:
            v5 = *(s8 *)(v1 + 19);
            break;
        case 11:
            if (*(s8 *)(v1 + 20) >= 15 && *(s8 *)(v1 + 24) >= 15) {
                return 1;
            }
            goto L44_l;
        case 12:
            if (*(s8 *)(v1 + 20) >= 15 && *(s8 *)(v1 + 25) >= 15) {
                return 1;
            }
            goto L44_l;
        case 13:
            v5 = *(s8 *)(v1 + 20);
            break;
        case 14:
            if (*(s8 *)(v1 + 21) >= 15) {
                return 1;
            }
            goto L44_l;
        case 15:
            v2 = *(s32 *)(a1 + 57);
            if (v2 != 0) {
                v3 = *(s8 *)(a1 + 61);
                if (v3 == 11 || v3 == 15 || v3 == 13) {
                    v1 = fn_00600a50(v2, 0, 1, 0, 0);
                    if (v1 != 0) {
                        goto L44_l;
                    }
                }
            }
            v1 = *(s32 *)(a1 + 105);
            if (v1 != 0) {
                v1 = *(s32 *)g_00ae2364 - 16;
                if (*(s32 *)a1 < v1) {
                    return 1;
                }
                goto L44_l;
            }
            goto L44_l;
        default:
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1c3f);
                v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            goto L44_l;
        }
        if (v5 >= 15) {
            v4 = *(s8 *)(v1 + 23);
        } else {
            goto L44_l;
        }
    L31_l:;
        ;
        if (v4 >= 15) {
            return 1;
        }
    }
L44_l:;
    ;
    return 0;
}
