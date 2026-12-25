#include "match.h"

extern "C" u8 g_009899fc[];
extern "C" u8 g_00991944[];
extern "C" u8 g_009cebc8[];
extern "C" u8 g_009cebdc[];
extern "C" s32 g_009cebe0;
extern "C" u8 g_009cec18[];
extern "C" u8 g_009cec50[];
extern "C" u8 g_009cec80[];
extern "C" u8 g_009cec8c[];
extern "C" u8 g_00b5dedc[];
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_009469e0(s32);
extern "C" void fn_009470b8(s32, s32, ...);
extern "C" s32 fn_00951c50(s32, s32);

s32 fn_005f2580(s32 a1)
{
    u8 local_20[32];
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    fn_00944c9f((u32)g_00b5dedc, (u32)g_009cec50, a1);
    v3 = fn_00945b00(fn_0090bde0((u32)g_009cec18, (u32)g_00b5dedc), (u32)g_009899fc);
    if (v3 != 0) {
        *(s8 *)g_00b5dedc = 0;
        if ((s8)(*(s8 *)(v3 + 12) & 16) == 0) {
            do {
                v7 = g_009cebe0;
                if (v7 != -1) {
                    g_009cebe0 = -1;
                } else {
                    v7 = fn_009469e0(v3);
                }
                if (v7 != -1 && v7 == 123) {
                    fn_009470b8(v3, (u32)g_00991944, (u32)local_20);
                    if (fn_00951c50((u32)local_20, (u32)g_009cec8c) == 0 || fn_00951c50((u32)local_20, (u32)g_009cec80) == 0) {
                        v6 = g_009cebe0;
                        do {
                            if (v6 != -1) {
                                g_009cebe0 = -1;
                                v5 = v6;
                                v6 = -1;
                            } else {
                                v5 = fn_009469e0(v3);
                                v6 = g_009cebe0;
                            }
                        } while (v5 == 32);
                        if (v5 != 125) {
                            v4 = 0;
                            do {
                                if (v5 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)g_00b5dedc + v4) = v5;
                                v4 = v4 + 1;
                                if (v6 != -1) {
                                    g_009cebe0 = -1;
                                    v5 = v6;
                                    v6 = -1;
                                } else {
                                    v5 = fn_009469e0(v3);
                                    v6 = g_009cebe0;
                                }
                            } while (v5 != 125);
                        } else {
                            v4 = 0;
                        }
                        *(s8 *)((u32)g_00b5dedc + v4) = 0;
                        break;
                    }
                }
            } while ((s8)(*(s8 *)(v3 + 12) & 16) == 0);
        }
        fn_00945a09(v3);
        v1 = 0;
        v2 = (u32)g_009cebc8;
        while (v2 < (u32)g_009cebdc) {
            if (fn_00951c50(*(s32 *)v2, (u32)g_00b5dedc) == 0) {
                return v1;
            }
            v2 = v2 + 4;
            v1 = v1 + 1;
        }
    }
    return -1;
}
