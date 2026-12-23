#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00b64738[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005ae6a0(s32, s8, s8);
    u32 fn_005fe700(s32, s32);
    s32 fn_0068d1b0();
};

u32 T::fn_005fe700(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1799);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        if (a2 == 0) {
            a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a2 == 0) {
                goto L2_l;
            }
        }
        if (*(s8 *)(a1 + 67) <= -1) {
            v7 = fn_00600a50(*(s32 *)(a1 + 28), 0, *(s8 *)(a1 + 64), a2, 0);
            if (v7 == 0) {
                v2 = fn_00600a50(*(s32 *)(a1 + 32), v7, *(s8 *)(a1 + 65), a2, v7);
                if (v2 == 0) {
                    v1 = v2;
                    if (*(s8 *)g_00b64738 > 0) {
                        do {
                            v4 = ((T *)*(s32 *)g_00ae2a58)->fn_005ae6a0((s32)(u32)&(Date(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40))), *(s8 *)(a1 + 63), v1);
                            if (v4 != 0) {
                                *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
                                v3 = ((T *)v4)->fn_0068d1b0();
                                if (v3 != 0) {
                                    do {
                                        v5 = fn_00600a50(*(s32 *)(v3 + 28), 0, *(s8 *)(v3 + 64), a2, 0);
                                        if (v5 != 0 || fn_00600a50(*(s32 *)(v3 + 32), v5, *(s8 *)(v3 + 65), a2, v5) != 0) {
                                            goto L2_l;
                                        }
                                        v3 = ((T *)v4)->fn_0068d1b0();
                                    } while (v3 != 0);
                                }
                            }
                            v1 = v1 + 1;
                        } while (v1 < *(s8 *)g_00b64738);
                    }
                    return 1;
                }
            }
        }
    }
L2_l:;
    ;
    return 0;
}
